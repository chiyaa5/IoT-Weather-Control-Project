#include <DHT.h>
#include <WiFi.h>
#include <HTTPClient.h>

#define DHTPIN 15
#define DHTTYPE DHT22

const char* ssid = "Wokwi-GUEST";
const char* password = "";
String apiKey = "NHGVSEKQWXI9F7CL";

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  WiFi.begin(ssid, password);
  Serial.print("Connecting to Wi-Fi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println(" Connected!");
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Sensor read failed!");
    delay(2000);
    return;
  }

  Serial.printf("Temp: %.1f C | Humidity: %.1f %%\n", t, h);

  if (WiFi.status() == WL_CONNECTED) {
    HTTPClient http;
    String url = "http://api.thingspeak.com/update?api_key=" + apiKey +
                 "&field1=" + String(t) + "&field2=" + String(h);
    http.begin(url);
    int httpCode = http.GET();
    Serial.println(httpCode == 200 ? "Sent OK" : "Send failed: " + String(httpCode));
    http.end();
  }

  delay(15000);
}