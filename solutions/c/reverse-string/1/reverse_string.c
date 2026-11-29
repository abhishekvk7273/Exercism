#include "reverse_string.h"
#include <string.h>
#include <stdlib.h>

char *reverse(const char *value){
    if (value == NULL){
        return NULL;
    }
    int length = strlen(value);
    char *rev = malloc(length + 1);
    if (rev == NULL){
        return NULL;
    }
    
    for (int i = 0; i < length; i++){
        rev[length - 1 - i ] = value[i];
    }
    rev[length] = '\0';
    return rev;
}
