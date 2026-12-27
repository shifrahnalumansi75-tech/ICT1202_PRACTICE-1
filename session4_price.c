#include<stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200

int main(){
    int rolex, eggs, takeaway;
    int rolexcost, eggscost, packing, total;

    printf("Number of rolex: ");
    scanf("%d", &rolex);

    printf("Extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d",&takeaway);

    rolexcost = rolex * ROLEX_PRICE;
    eggscost = eggs * EGG_PRICE;

    if (takeaway ==1) {
        packing = PACKING_PRICE;
    } else {
        packing = 0;
    }

        total = rolexcost + eggscost +packing;

        printf("\nMAMA SARAH'S ROLEX\n");
        printf("--------------\n");
        printf("Rolex * %d:\t%d\n",rolex,rolexcost);
        printf("Eggs * %d:\t%d\n",eggs, eggscost);
        printf("Packing:\t%d\n",packing);
        printf("total:\t\t%d\n", total);
        return 0;
}

