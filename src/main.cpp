// smart circadian nightlight esp32
// goal: dim off when sleeping, dim on when awake

const int PRESENCE_PIN = 4; // mmWave input
const int AMBER_LED_PIN = 5; // amber LED output
const int AMBER_LED_BRIGHTNESS = 35; // soft glow

void setup() {
    Serial.begin(115200);
    pinMode(PRESENCE_PIN, INPUT);
    pinMode(AMBER_LED_PIN, OUTPUT);
}

void loop() { // this makes the light turn on and off if presence is detected
int presence = digitalRead(PRESENCE_PIN);

if (presence == HIGH) {
    analogWrite(AMBER_LED_PIN, AMBER_BRIGHTNESS);
    Serial.println("presence detected amber on");    
} else {
    analogWrite(AMBER_LED_PIN, 0);
    Serial.println("no presence amber off");
}
delay(200);
}