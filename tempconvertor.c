#include<stdio.h>

// Temperature Converter Program.
// Author: Usaid Shaikh.
// Description: Converts Celsius to Fahrenheit or Kelvin.

int main() 
{
    int tempCelsius;
    char conversionType;
    printf("\nTEMPERATURE CONVERTER!!!\nEnter the temperature in degree celcius:\n");
    scanf("\n%d", &tempCelsius);
    printf("\nEnter the conversion type...\nFor example (if you want to convert the degree temperature to Fahrenheit then Type F, similarly for Kelvin Enter/Type K)\n");
    scanf("\n%c", &conversionType);

    if(conversionType =='K'|| conversionType == 'k')
    {
        float K=tempCelsius+273.15;
        printf("The Temperature in Kelvin is:%f",K);
    }
    
    else if(conversionType =='F'|| conversionType == 'f')
    {
        float F=(tempCelsius*9/5)+32;
        printf("The Temperature in Fahrenheit is:%f",F);
    }
    else{
        printf("ERROR!! Enter the correct letter for your conversion type...");
    }
    return 0;
}
