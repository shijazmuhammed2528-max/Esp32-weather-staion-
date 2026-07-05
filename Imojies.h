#ifndef ICONS_8X8_H
#define ICONS_8X8_H

// =================================================================
// Enhanced 8x8 Monochrome Icons for Low-Resolution Displays
// =================================================================

// 📍 Location Pin Icon (Clearer point and circle)
const unsigned char locationIcon [] PROGMEM = {
  0b00111100, // Top of pin (wide base)
  0b01111110,
  0b01100110, // Circle body (center hole)
  0b01111110,
  0b00111100, // Neck
  0b00011000, // Point
  0b00000000,
  0b00000000
};

// ☁️ Cloud Icon (Smoother, fluffier shape)
const unsigned char cloudIcon [] PROGMEM = {
  0b00000000,
  0b00111100,
  0b01111110,
  0b11111111, // Full row for weight
  0b11111110,
  0b01111100,
  0b00000000,
  0b00000000
};

// 💧 Droplet/Rain Icon (Thinner, more distinct drop shape)
const unsigned char dropletIcon [] PROGMEM = {
  0b00001000,
  0b00011100,
  0b00111110,
  0b01111110, // Widest point
  0b00111110,
  0b00011100,
  0b00001000,
  0b00000000
};

// ☀️ Sun Icon (Clear center circle with distinct, thinner rays)
const unsigned char sunIcon [] PROGMEM = {
  0b10011001, // Diagonal rays
  0b00111100,
  0b01000010, // Center ring
  0b10000001, // Horizontal/Vertical rays
  0b01000010, // Center ring
  0b00111100,
  0b10011001, // Diagonal rays
  0b00000000
};

// 🌙 Moon Icon (Crescent shape)
const unsigned char moonIcon [] PROGMEM = {
  0b00111100,
  0b01111000,
  0b11110000,
  0b11100000,
  0b11110000,
  0b01111000,
  0b00111100,
  0b00000000
};

// 🌤️ Partly Cloudy Icon (Sun peeking over the cloud)
const unsigned char partlyCloudyIcon [] PROGMEM = {
  0b11110000, // Sun top left corner
  0b11111000,
  0b11111100,
  0b01111110,
  0b11111111, // Cloud body covers bottom of sun
  0b11111110,
  0b00000000,
  0b00000000
};

// 🌬️ Air Quality/Wind Icon (Simplified, clearer S-shape for flow)
const unsigned char airIcon [] PROGMEM = {
  0b00000110, // Swirl top right
  0b00011000,
  0b01100000,
  0b10000000,
  0b00000010, // <-- CORRECTED: Ensured byte is 8 bits and shape is clean
  0b00001100,
  0b00011100,
  0b00110000 // Swirl bottom left
};

// 🌡️ Thermometer Icon (Clear bulb and stem with liquid indicator)
const unsigned char thermometerIcon [] PROGMEM = {
  0b00111100, // Top of glass
  0b01000010, // Stem
  0b01000010,
  0b01000010,
  0b01011010, // Liquid fill (half-full)
  0b01011010,
  0b00111100, // Neck
  0b01111110  // Bulb
};

// 📅 Calendar Icon (Clear header, simplified body)
const unsigned char calendarIcon [] PROGMEM = {
  0b11111111, // Header (Month)
  0b11000011, // Weekday markers
  0b11111111, // Divider
  0b10101011, // Date 1
  0b10101011, // Date 2
  0b10101011, // Date 3
  0b11111111, // Footer
  0b00000000
};

#endif
