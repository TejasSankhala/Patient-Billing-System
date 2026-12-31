/* PROGRAM TO PRINT PATIENT BILLING SYSTEM USING SWITCH IF ELSE & FOR LOOP */

#include <stdio.h>

int main()
{

    int diabetes, asthma, malaria, dengue;
    int choice,emergency_charge;
    int age, bill, final_bill, rate;
    int emergency = 1;

    {

        /* TREATMENT TYPE */

        printf("1. DIABETES = 1000\n");
        printf("2. ASTHMA = 2000\n");
        printf("3. MALARIA = 3000\n");
        printf("4. DENGUE = 8000\n");

        printf("___________________________\n");

        printf("ENTER THE CHOICE: ");
        scanf("%d", &choice);

        printf("ENTER THE AGE: ");
        scanf("%d", &age);

        printf("_____________________________________________\n");

        printf("YOU'RE BEING ASKED, IS THAT AN EMERGENCY?\n");
        printf("___________________________________________\n");
        printf("PRESS 0 IF IT'S AN EMERGENCY\n");
        printf("PRESS 1 IF IT'S NOT AN EMERGENCY\n");
        printf("WHAT'LL YOU PRESS = ");
        scanf("%d", &emergency);

        printf("_______________________________________________\n");
    }
    switch (choice)
    {
    case 1:

        if (emergency == 0)
        {
            printf("THIS IS AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = DIABETES\n");
            printf("AGE = %d\n", age);
            rate = 1000;
            printf("BILL = %d\n", rate);
            emergency_charge = 2000;
            printf("EMERGENCY CHARGE = %d\n", emergency_charge);
            bill = rate + emergency_charge;
            printf("FINAL BILL = %d\n", bill);
        }

        else if (emergency == 1)
        {
            printf("THIS ISN'T AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = DIABETES\n");
            printf("AGE = %d\n", age);
            rate = 1000;
            printf("BILL = %d\n", rate);
            printf("FINAL BILL = %d\n", rate);
        }

        else
        {
            printf("INVALID VALUE");
        }
        break;

    case 2:

        if (emergency == 0)
        {
            printf("THIS IS AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = ASTHMA\n");
            printf("AGE = %d\n", age);
            rate = 2000;
            printf("BILL = %d\n", rate);
            emergency_charge = 2000;
            printf("EMERGENCY CHARGE = %d\n", emergency_charge);
            bill = rate + emergency_charge;
            printf("FINAL BILL = %d\n", bill);
        }
        else if (emergency == 1)
        {
            printf("THIS ISN'T AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = ASTHMA\n");
            printf("AGE = %d\n", age);
            rate = 2000;
            printf("BILL = %d\n", rate);
            printf("FINAL BILL = %d\n", rate);
        }

        else
        {
            printf("INVALID VALUE\n");
        }

        break;

    case 3:

        if (emergency == 0)
        {
            printf("THIS IS AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = MALARIA\n");
            printf("AGE = %d\n", age);
            rate = 3000;
            printf("BILL = %d\n", rate);
            emergency_charge = 2000;
            printf("EMERGENCY CHARGE = %d\n", emergency_charge);
            bill = rate + emergency_charge;
            printf("FINAL BILL = %d\n", bill);
        }
        else if (emergency == 1)
        {
            printf("THIS ISN'T AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE MALARIA\n");
            printf("AGE = %d\n", age);
            rate = 3000;
            printf("BILL = %d\n", rate);
            printf("FINAL BILL = %d\n", rate);
        }

        else
        {
            printf("INVALID VALUE\n");
        }

        break;

    case 4:
        if (emergency == 0)
        {
            printf("THIS IS AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = DENGUE\n");
            printf("AGE = %d\n", age);
            rate = 8000;
            printf("BILL= %d\n", rate);
            emergency_charge = 3000;
            printf("EMERGENCY CHARGE = %d\n", emergency_charge);
            bill = rate + emergency_charge;
            printf("FINAL BILL = %d\n", bill);
        }

        else if (emergency == 1)
        {
            printf("THIS ISN'T AN EMERGENCY\n");
            printf("____________________________\n");

            printf("TREATMENT TYPE = DENGUE\n");
            printf("AGE = %d\n", age);
            rate = 8000;
            printf("BILL = %d\n", rate);
            printf("FINAL BILL = %d\n", rate);
        }

        else
        {
            printf("INVALID VALUE\n");
        }

        break;

    default:
        printf("INVALID CHOICE\n");
        break;
    }

    return 0;
}
