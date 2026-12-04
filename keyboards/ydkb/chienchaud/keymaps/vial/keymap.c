#include QMK_KEYBOARD_H

// col 7: enc1 button, col 8: enc2 button
// col 9/10: enc1 CCW/CW, col 11/12: enc2 CCW/CW (virtual, from encoder rotation)
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] =
{
  {
    {KC_MPRV, KC_MPLY, KC_MNXT, LCTL(KC_C), LCTL(KC_X), LCTL(KC_V), KC_MUTE, KC_NO, KC_NO, KC_PGUP, KC_PGDOWN, KC_VOLD, KC_VOLU}
  },
  {
    {KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS}
  }
};
