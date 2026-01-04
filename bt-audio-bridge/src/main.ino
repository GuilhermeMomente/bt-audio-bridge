
#include "BluetoothA2DPSink.h"

BluetoothA2DPSink a2dp_sink;

void setup() {
  Serial.begin(115200);

  a2dp_sink.set_volume(80); // 0 a 100
  a2dp_sink.start("ESP32-Bluetooth-Audio");

  Serial.println("ESP32 Bluetooth Audio Receiver iniciado");
}

void loop() {
  // Loop vazio
}
