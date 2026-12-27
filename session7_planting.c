// Rainfall: else-if ladder-because rainfall is range (0-9, 10-24...) , switch cannot check ranges.
// crop: switch- because crop is only 4 exact values (1,2,3,4), switch is cleaner than else-if.
//why: use the right tool for each decision- ladder for ranges, switch for exact choices.
#include <stdio.h>

int main(void)
{
    int rain , crop;

    printf("PLANTING ADVISOR - GROUP 00\n");

    printf("Rainfall last week (mm, 0 to 300): ");
    /* step 1: read rain with scanf. if scanf does not read a whole number, or rain is below 0 or above 300, print a message and end the program with return 1; */
    if (scanf("%d", &rain) !=1 || rain < 0 || rain> 300) {
        printf("Rainfall musst be a whole number from 0 to 300.\n");
        return 1;
    }
    printf("crop (1 maize, 2 beans, 3 coffee, 4 matooke): ");
    /* step 2: read crop. if  it is not a whole number from 1 to 4,
    print a message and end the program with return 1; */
    if (scanf("%d", &crop) !=1 || crop < 1 || crop> 4) {
        printf("crop must be 1, 2, 3 or 4.\n");
        return 1;
    }
    /*step 3: print the advice for the rainfall */
    if (rain<= 9) {
        printf("Too dry: do not plant. water young plants.\n");
    }else if (rain<=24) {
    printf("Light rain: plant only if you can water.\n");
    } else if ("rain <= 60") {
    printf(" Good rain: plant now.\n");
    } else {
    printf ("Heavy rain: wait,and clear the drainage.\n");
    }
    /* step 4: print the tip for the crop */
    switch (crop) {
    case 1:
         printf("Tip: weed the maize after 3 weeks.\n");
         break;
    case 2:
        printf("Tip: beans must not stand in water.\n");
        break;
    case 3:
        printf("Tip:mulch around the coffee trees.\n");
        break;
    case 4:
        printf("Tip: remove extra matooke suckers.\n");
        break;
        }

        return 0;
}


