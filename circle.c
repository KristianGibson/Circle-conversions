#include <stdio.h>
#include <stdlib.h>
#include <math.h>

//local function to select if you are giving radius or diameter.
float selection(int slct, float value);

int main(){
    //variables
    int s;
    float v;
    float ret;
    float h;

    printf("select a number for what you will be providing from the given menu:\n\n");
    printf("1. radius\n2. diameter\n");
    scanf("%d",&s);
    printf("\nnow provide the length of your selection in cm:");
    scanf("%f",&v);
    printf("\nfinally, define the height in cm:");
    scanf("%f",&h);

    ret = selection(s,v);

    //the 4 guaranteed values
    printf("\nArea of base is: %.2f",((pow(ret,2.0))*M_PI));
    printf("\nLateral area is: %.2f",(2.0*M_PI*ret*h));
    printf("\nVolume is: %.2f",(M_PI*(pow(ret,2.0))*h));
    printf("\nSurface area is: %.2f",(2.0*M_PI*ret*(ret+h)));

    return 0;
    //when you test this, if mpi doesnt work on your compiler, use 3.14. it works on mine though.
}

//converts any selection to radius
float selection(int slct, float value){
    if(slct>2||slct<1){
        printf("\nYOU DIDNT READ THE INSTRUCTIONS, YOU GET NOTHING!!!");exit(0);}
    //prints initial variable value and gives radius to menu
    switch(slct){
        case 2:
            //diameter to radius
            printf("\nRadius is: %.2f",(value/2.0));
            return (value/2.0);
        case 1:
            //radius to radius
            printf("\nDiameter is: %.2f",(value*2.0));
            return (value);
    }
}