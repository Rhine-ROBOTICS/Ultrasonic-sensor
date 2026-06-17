//========== HC-SR04 Ultrasonic Sensor Example ==========
//Code by : Rhine
//Youtube Channel : Rhine Robotics (https://www.youtube.com/channel/UCNReayjFOqcvEIiNI7ltjJg)
//Github : Rhine ROBOTICS (https://github.com/Rhine-ROBOTICS)


// Pin connected to TRIG on sensor

const int trigPin = 8;         //trig pin of the HC-SR04 is connected to digital pin 8 of the arduino board
const int echoPin = 9;         //echo pin of the HC-SR04 is connected to digital pin 9 of the arduino board

long duration;                 //The sensor gives the input in the form of time in micro seconds, thus this variable is taken to store the input given by the sensor
float distance;                //Variable to store the distance calculated using the formula shown later in the code 

void setup() {
  Serial.begin(9600);           //Initialising the Baud rate

  pinMode(trigPin, OUTPUT);     //The trig pin of the sensor is always the output pin 
  pinMode(echoPin, INPUT);      //The echo pin of the sensor is always the input pin
}

void loop() {
  // Clear trigger
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10 microsecond pulse
  // This tells the sensor to emit ultrasound
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo time
  duration = pulseIn(echoPin, HIGH);

  //----- Distance Calculation -----

  // Convert time to distance
  // Speed of sound = 0.0343 cm/microseconds
  // Divide by 2 because sound travels to the object and back
  // Calculate distance (cm)
  distance = duration * 0.0343 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(200);
}