#include <stdio.h>
#include <stdlib.h>
void energy_calculator(){
    float V,I,t,cost_per_kWh,total_cost,energy;
    int choice;
    printf("\n--- Electric Energy Calculator ---\n");
    printf("1. Calculate only Energy (kWh)\n");
    printf("2. Calculate Energy and Cost\n ");
    printf("Choose an option: \n");
    scanf("%d",&choice);

    printf("Enter Voltage(V):\n");
    scanf("%f",&V);
    printf("Enter Current(I):\n");
    scanf("%f",&I);
    printf("Enter Time(t):\n");
    scanf("%f",&t);
    //Power= V*I
    //Energy =Power*Time ->/1000 kWh
    energy=(V*I*t)/1000.0;
    if (choice==1)
    {
        printf("%.2f kWh Energy Consumed\n",energy);

    }
    else if (choice==2)
    {
        printf("Enter cost per kWh: ");
        scanf("%f",&cost_per_kWh);
        total_cost=energy * cost_per_kWh;
        printf("%.2f Energy Consumed\n",energy);
        printf("Total Cost = %.2f\n",total_cost);

    }
    else
    {
        printf("Invalid Choice!\n");
        
    }
    
    
}

int main(){
    int option;
    printf("\n====================\n");
    printf("ELECTRICAL CALCULATOR\n");
    printf("\n====================\n");
    printf("1. Energy & Cost Calculator\n");
    printf("2.Exit\n");
    printf("Choose an option: \n");
    scanf("%d",&option);

    switch (option)
    {
    case 1:energy_calculator(); break;
    case 2:exit(0);
    default:printf("Invalid Option");
        break;
    }



    return 0;
}