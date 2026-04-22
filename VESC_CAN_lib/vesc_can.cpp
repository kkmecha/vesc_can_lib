#include "mbed.h"
#include "vesc_can.hpp"

vesc_can::vesc_can(CAN &can, int vesc_num, MOTOR_TYPE motor_type = NONE) : _can(can), _vesc_num(vesc_num), _motor_type(motor_type){
    _msg.format = CANExtended;
    _max_current = 20000; // mA
}

int vesc_can::send_duty(int duty){
    // send_cmd();
    int ok = 0;
    return ok;
}

int vesc_can::send_cmd(COMMANDS command, int param){
    int ok = 0;

    switch(command){
        case SET_DUTY:
            if(_max_current > param) param = _max_current;
            if(param > -_max_current) param = -_max_current;
            break;
        default: 
            break;
    }

    return ok;
}

