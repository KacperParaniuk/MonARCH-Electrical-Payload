

#define SYSERRFLAG_WORDS = 2


// Every bit will have 
enum flags {
    NO_FLAGS = 0, 
    OVER_HEAT = 1, 
    OVER_PRESSURE = 2,

} 

uint32_t err_flags[SYSERRFLAG_WORDS]; // the flags you have 64 unique locations 



void flag_check(Payload_Sys *payload_sys, uint8_t *err_flags[SYSERRFLAG_WORDS]){
    uint32_t temp = payload_sys->data.temp; 


    if(temp > 500 && euionoiwe){
        // set error flag 

    }


    


}


