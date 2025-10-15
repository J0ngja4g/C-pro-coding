#include<stdio.h>
int main(){
	float pressure,quantity,area,weight;
	printf("pls input quantity of wheel : ");
	scanf("%f",&quantity);
	printf("\n");
	printf("pls input Pressure :");
	scanf("%f",&pressure);
	printf("\n");
	printf("pls input area of wheel :");
	scanf("%f",&area);
	printf("\n");
	printf("pls input weight :");
	scanf("%f",&weight);
	printf("\n");
	if(pressure == 0) {
		pressure = weight/(quantity*area);
		printf("Pressure = %f \n2" ,pressure);
	}
	else if(quantity == 0) {
			quantity = weight/(pressure*area);
			printf("quantuty of wheel = %f \n" ,quantity);
	}
	else if(area == 0) {
				area = weight/(pressure*pressure);
				printf("Area of wheel = %f \n" ,area);
	}
	else if(weight == 0) {
					 weight= quantity* area*pressure;
					printf("Weight of Airplane = %f \n" ,weight);
	}
	else if(pressure !=0 && quantity != 0 && area !=0 && weight !=0){
		printf("There is no value that is 0, meaning there is no value to be found.");
	}
}