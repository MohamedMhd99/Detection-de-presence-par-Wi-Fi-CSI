<img width="1414" height="2000" alt="2" src="https://github.com/user-attachments/assets/56eecafe-25f5-4dc9-ae81-1d9d84f74b73" />

# Détection de présence par Wi-Fi CSI 📡

Projet IoT DIY : Détection de mouvement sans caméra en utilisant les variations du signal Wi-Fi (CSI) d'un ESP32. Le smartphone sert de point d'accès (hotspot) et l'interface de visualisation est générée en temps réel via un script Python et une page web.

## 🛠️ Matériel utilisé
* **Microcontrôleur** : ESP32
* **Point d'accès** : Samsung A15 (Hotspot 2,4 GHz)

## 💻 Logiciels & Technologies
* **Arduino IDE** (avec la bibliothèque ESPectre)
* **Python** (pour la lecture du port série)
* **HTML / CSS / JavaScript** (pour l'interface visuelle)

## ⚙️ Fonctionnalités
- Capture des données CSI brutes en temps réel.
- Détection de mouvement et de présence.
- Interface web avec cercle réactif (Vert = Immobile, Rouge = Mouvement).
- Allumage de 3 LED sur l'ESP32 lors de la détection.
