
#include <stdio.h>

int main() {
    // Declare variables as float to handle decimal values accurately
    float principal, rate, time, simple_interest;

    // Prompt the user and accept input for the Principal Amount
    printf("Enter the principal amount: ");
    scanf("%f", &principal);

    // Prompt the user and accept input for the Rate of Interest
    printf("Enter the rate of interest (in %%): ");
    scanf("%f", &rate);

    // Prompt the user and accept input for the Time Duration
    printf("Enter the time period (in years): ");
    scanf("%f", &time);

    // Calculate simple interest using the formula
    simple_interest = (principal * rate * time) / 100.0;

    // Display the calculated result rounded to 2 decimal places
    printf("\n--- Result ---\n");
    printf("Principal Amount : %.2f\n", principal);
    printf("Rate of Interest : %.2f%%\n", rate);
    printf("Time Period      : %.2f years\n", time);
    printf("Simple Interest  : %.2f\n", simple_interest);

    return 0;
}

