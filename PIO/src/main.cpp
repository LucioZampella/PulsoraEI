#include <Arduino.h>
#include <WiFi.h>
#include <PubSubClient.h>

const char* ssid = "UA-Alumnos";
const char* password = "41umn05WLC";
const char* mqtt_server = "34.225.208.14";

WiFiClient espClient;
PubSubClient client(espClient);

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) delay(500);
  
  client.setServer(mqtt_server, 1883);
  client.connect("ESP32");
}

void loop() {
  client.publish("esp32/test_data", "hola desde el esp32");
  delay(2000);
}