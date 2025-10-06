// Distance Measurement using Ultrasonic Sensor and Arduino Uno

const int trigPin = 9;   // Trigger Pin
const int echoPin = 10;  // Echo Pin

long duration;
float distance;

void setup() {
  Serial.begin(9600);           // Initialize Serial Monitor
  pinMode(trigPin, OUTPUT);     // Set Trigger pin as output
  pinMode(echoPin, INPUT);      // Set Echo pin as input
}

void loop() {
  // Ensure the trigger pin is LOW
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10 microsecond HIGH pulse to trigger the sensor
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Measure the time for echo signal
  duration = pulseIn(echoPin, HIGH);

  // Convert the time into distance (cm)
  distance = duration * 0.0343 / 2;

  // Display the result on Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(1000);  // Wait for 1 second before next measurement
}
