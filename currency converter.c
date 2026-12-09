#include <stdio.h>
int main(void) {
int choice;
double amount, converted;
printf("Currency Converter\n");
printf("1. USD to EUR\n");
printf("2. EUR to USD\n");
printf("3. USD to INR\n");
printf("4. INR to USD\n");
printf("5. USD to GBP\n");
printf("6. GBP to USD\n");
printf("Choose a conversion: ");
if (scanf("%d", &choice) != 1 || choice < 1 || choice > 6) {
printf("Invalid choice.\n");
return 1;
}
printf("Enter amount: ");
if (scanf("%lf", &amount) != 1 || amount < 0) {
printf("Please enter a valid, non-negative amount.\n");
return 1;
}
switch (choice) {
case 1: converted = amount * 0.923576; break; // USD to EUR
case 2: converted = amount * 1.08275; break; // EUR to USD
case 3: converted = amount * 93.0347; break; // USD to INR
case 4: converted = amount * 0.0107487; break; // INR to USD
case 5: converted = amount * 0.769650; break; // USD to GBP
case 6: converted = amount * 1.29929; break; // GBP to USD
}
printf("Converted amount: %.2f\n", converted);
printf("Note: Example exchange rates only; update them before use.\n");
return 0;
}
