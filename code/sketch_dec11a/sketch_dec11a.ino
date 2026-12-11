#include <WiFi.h>
#include <ESPectre.h>


ESPectre sensor;

//  CONFIGURATION DES 3 LEDS 
const int ledPin1 = 27;
const int ledPin2 = 26;
const int ledPin3 = 25;

void setup() {
  Serial.begin(115200);

  // Initialisation des broches des LED
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(ledPin3, OUTPUT);
  
  // On s'assure que tout est éteint au démarrage
  digitalWrite(ledPin1, LOW);
  digitalWrite(ledPin2, LOW);
  digitalWrite(ledPin3, LOW);

  // Connexion Wi-Fi
  WiFi.mode(WIFI_STA);
  WiFi.begin("WIFI", "MDP");

  sensor.onReady([](bool ready) {
    Serial.println(ready ? "Sensing ready" : "Waiting for Wi-Fi or calibration");
  });

  // --- CONTRÔLE DES LEDS LORS DU MOUVEMENT ---
  sensor.onMotion([](bool motion) {
    if (motion) {
      Serial.println("Motion detected");
      // Allume les 3 LED
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, HIGH);
      digitalWrite(ledPin3, HIGH);
    } else {
      Serial.println("Idle");
      // Éteint les 3 LED
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
    }
  });

  sensor.onFault([](const char *message) {
    Serial.printf("ESPectre fault: %s\n", message);
  });

  if (!sensor.begin()) {
    Serial.println("Unable to start ESPectre");
  }
}

void loop() {
  sensor.loop();
  delay(10);
}