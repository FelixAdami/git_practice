#include "leap.h"
#include <stdbool.h>
#include <stdio.h>

bool leap_year(int num) {
    if (num % 4 == 0) {
        if (num % 100 != 0) {
            return true;
        } else {
            if (num % 400 == 0) {
                return true;
            } else {
                return false;
            }
        }
    } else {
        return false;
    }
}

