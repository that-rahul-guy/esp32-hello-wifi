#include <Arduino.h>
#include <WiFi.h>

#define WIFI_SSID "<WiFI-network-name>"
#define WIFI_PASSWORD "<WiFI-network-password>"

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(921600);
  Serial.println("Connecting to WiFi!");

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
}

bool isConnected = false;

void loop() {
  // put your main code here, to run repeatedly:
  
  if (WiFi.status() == WL_CONNECTED && !isConnected){
    Serial.println("Connected");
    digitalWrite(LED_BUILTIN, HIGH);
    isConnected = true;
  }
  if (WiFi.status() != WL_CONNECTED){
    Serial.println("...");
    digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
    isConnected = false;
    delay(1000);
  }
}