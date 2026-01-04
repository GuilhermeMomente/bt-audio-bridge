
# 🔊 ESP32 Bluetooth Audio Receiver

Projeto de engenharia para transformar amplificadores e equipamentos de som antigos em um **receptor de áudio Bluetooth**, utilizando o ESP32.

---

## 🎯 Objetivo
Permitir transmissão de áudio Bluetooth (A2DP) de celulares e computadores para amplificadores antigos com entrada AUX/RCA.

---

## 🧠 Arquitetura do Sistema

Celular / PC
    ↓ Bluetooth
ESP32
    ↓ DAC interno
Amplificador antigo
    ↓
Caixas acústicas

---

## 🧰 Hardware Necessário

- ESP32 (DevKit / WROOM / WROVER)
- Amplificador antigo com entrada AUX/RCA
- Fonte 5V
- Capacitores eletrolíticos (10µF a 47µF)
- Cabos RCA ou P2

---

## 🔌 Ligações ESP32 → Amplificador

| ESP32 | Função |
|-----|-------|
| GPIO 25 | Áudio Esquerdo (DAC1) |
| GPIO 26 | Áudio Direito (DAC2) |
| GND | Terra |

### Esquema

GPIO25 ──||──► RCA L  
GPIO26 ──||──► RCA R  
GND ─────────► GND RCA  

( || = capacitor, positivo voltado para o ESP32 )

---

## 🧠 Software

### Biblioteca necessária
Instalar no Arduino IDE:

ESP32-A2DP

---

## 🚀 Como Usar

1. Abra `src/main.ino`
2. Selecione a placa ESP32
3. Faça upload
4. Conecte o celular ao Bluetooth **ESP32-Bluetooth-Audio**
5. Reproduza música

---

## 📜 Licença
MIT License
