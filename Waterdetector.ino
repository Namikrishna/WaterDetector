const int SENSOR_PIN = A0; // The analog pin connected to the sensor
const int BUZZER_PIN = 9;  // The digital pin connected to the buzzer

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.begin(9600); // Start serial communication for debugging
}

void loop() {
  int sensorValue = analogRead(SENSOR_PIN);
  
  // The sensor's value will decrease as it gets wetter.
  // You may need to adjust this threshold for your specific sensor.
  if (sensorValue < 500) { 
    digitalWrite(BUZZER_PIN, HIGH); // Turn the buzzer on
  } else {
    digitalWrite(BUZZER_PIN, LOW);  // Turn the buzzer off
  }
  
  Serial.print("Sensor Value: ");
  Serial.println(sensorValue);
  
  delay(100); // Small delay to prevent rapid readings
}