#include <stdio.h>

int main(){
    float Energy,Bill;
    float Total_Bill=0;
    int wattage,number_of_appliances,hours;
    int const cost_per_kwh=100;
    int days=30;
    char appliance_name[50];
for(number_of_appliances=1;number_of_appliances<=10; number_of_appliances++){
        while(getchar()!='\n');
      printf("Enter the appliance name:");
      fgets(appliance_name,sizeof(appliance_name),stdin);
    printf("Enter the appliance wattage:");
    scanf("%d",&wattage);
        printf("\n Enter the hours per day for the appliance:");
    scanf("%d",&hours);
            Energy=(wattage*hours*30)/1000;
            Bill=Energy*100;
            Total_Bill=Total_Bill+Bill;
    printf("The Bill is: %.2f FCFA\n",Bill);
    printf("The Energy consumed is: %.2f kwh\n",Energy);
    printf("Appliance is: %s\n",appliance_name);

    }
    printf("The Total_Bill is %.2f",Total_Bill);
    return 0;
}
