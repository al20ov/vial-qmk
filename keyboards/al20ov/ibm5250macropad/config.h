#pragma once

#define I2C_DRIVER I2CD0

// Confusing but https://docs.qmk.fm/drivers says "Currently only a single I2C
// peripheral is supported, therefore the I2C1_* defines are used for
// configuration regardless of the selected peripheral"
#define I2C1_SDA_PIN GP16
#define I2C1_SCL_PIN GP17
