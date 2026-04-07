#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

int pirPin = 13;
int bulb = 14;
int fan = 27;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(bulb, OUTPUT);
  pinMode(fan, OUTPUT);

  Serial.begin(9600);
  SerialBT.begin("ESP32_BT");
}

void loop() {

  // Motion detection
  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    digitalWrite(bulb, HIGH);
    digitalWrite(fan, HIGH);
  } else {
    digitalWrite(bulb, LOW);
    digitalWrite(fan, LOW);
  }

  // Bluetooth control (use Serial Monitor in Wokwi)
  if (Serial.available()) {
    char data = Serial.read();

    if (data == '1') digitalWrite(bulb, HIGH);
    if (data == '2') digitalWrite(bulb, LOW);
    if (data == '3') digitalWrite(fan, HIGH);
    if (data == '4') digitalWrite(fan, LOW);
  }
}
