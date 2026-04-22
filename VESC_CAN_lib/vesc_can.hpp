#ifndef __INCLUDE_VESC_CAN_H
#define __INCLUDE_VESC_CAN_H

#include "mbed.h"

enum MOTOR_TYPE{
    C4240_850KV,
    C4250_560KV,
    NONE
};

// extended id max = 0x1FFF FFFF
// ESC id max      = 0x---- --FF
// command number  = 0x---- FF--
enum COMMANDS{
    SET_DUTY = 0,
    SET_CURRENT,
    SET_CURRENT_BRAKE,
    SET_RPM,
    SET_POS,
    FILL_RX_BUFFER,
    FILL_RX_BUFFER_LONG,
    PROCESS_RX_BUFFER,
    PROCESS_SHORT_BUFFER,
    STATUS,
    SET_CURRENT_REL,
    SET_CURRENT_BRAKE_REL,
    SET_CURRENT_HANDBRAKE,
    SET_CURRENT_HANDBRAKE_REL,
    STATUS_2,
    STATUS_3,
    STATUS_4,
    PING,
    PONG,
    DETECT_APPLY_ALL_FOC,
    DETECT_APPLY_ALL_FOC_RES,
    CONF_CURRENT_LIMITS,
    CONF_STORE_CURRENT_LIMITS,
    CONF_CURRENT_LIMITS_IN,
    CONF_STORE_CURRENT_LIMITS_IN,
    CONF_FOC_ERPMS,
    CONF_STORE_FOC_ERPMS,
    STATUS_5
};

class vesc_can{
    public:
        vesc_can(CAN &can, int vesc_num, MOTOR_TYPE motor_type);
        int send_duty(int duty);
        
    private:
        int send_cmd(COMMANDS command, int param);          // pwm control
        // int send_cmd(MOTOR_TYPE motor_type, int current);       // torque control
        // int send_cmd(MOTOR_TYPE motor_type, int prm);           // rpm control
        // int send_cmd(MOTOR_TYPE motor_type, int pos);           // position control
        // int send_cmd(MOTOR_TYPE motor_type, int brake_curr);    // set brake current
        // int send_cmd(MOTOR_TYPE motor_type, int brake_per);     // set brake power (precentage of max current)

        CAN &_can;
        CANMessage _msg;
        MOTOR_TYPE _motor_type;

        int _vesc_num;
        int _max_current;
};

#endif // __INCLUDE_VESC_CAN_H