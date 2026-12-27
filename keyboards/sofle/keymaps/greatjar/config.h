// Copyright 2024 Santosh Kumar (@santosh)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define TRI_LAYER_LOWER_LAYER 2
#define TRI_LAYER_UPPER_LAYER 3
#define TRI_LAYER_ADJUST_LAYER 4
//#define SPLIT_WATCHDOG_TIMEOUT 3000
//#define SPLIT_USB_TIMEOUT 2500
//#undef USB_VBUS_PIN
//#define SPLIT_USB_DETECT

// Encoders were running backwards: flip so clockwise matches the encoder map
#define ENCODER_DIRECTION_FLIP

// These encoders make 4 steps per notch. The board default of 2 sent every
// key twice per notch (once halfway, once as it settled into place)
#undef ENCODER_RESOLUTION
#define ENCODER_RESOLUTION 4
