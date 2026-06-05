/*
 * ESP32 Interfacing with HC-SR04 Ultrasonic Sensor
 * Wiring: All pins on the VIN/GND side (GPIO 26 & 27)
 */

// Define the new GPIO pins on the same side as VIN/GND
const int trigPin = 26;
const int echoPin = 27;

// Variables to store duration and distance
long duration;
float distanceCm;
float distanceInch;

void setup() {
  // Initialize the Serial Monitor at a baud rate of 115200
  Serial.begin(115200);
  
  // Configure the Trig pin as an Output and Echo pin as an Input
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  Serial.println("Ultrasonic Sensor Initialized on Pins 26 and 27.");
}

void loop() {
  // 1. Clear the trigPin by setting it LOW for 2 microseconds
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // 2. Trigger the sensor by setting the trigPin HIGH for 10 microseconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // 3. Read the echoPin. pulseIn() returns the sound wave travel time in microseconds
  duration = pulseIn(echoPin, HIGH);
  
  // 4. Calculate the distance
  // The speed of sound is roughly 343 m/s, or 0.0343 cm per microsecond.
  distanceCm = (duration * 0.0343) / 2;
  distanceInch = (duration * 0.0135) / 2;
  
  // 5. Print the results to the Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.print(" cm  |  ");
  Serial.print(distanceInch);
  Serial.println(" inches");
  
  // Wait half a second before taking the next measurement
  delay(500);
}
