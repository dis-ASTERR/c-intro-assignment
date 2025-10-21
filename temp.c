#include <stdio.h>

void flush() {
    char c;
    while((c = getchar()) != '\n' && c != EOF);
}

int main() {
    float OGtemp;
    float newtemp;
    char OGscale;
    char newScale;
    float Ctemp;
    float Ftemp;
    float Ktemp;
    printf("Enter the temperature value: \t ");
    scanf("%f",&OGtemp);
    flush();
    printf("Enter the original scale (C,F, or K): \t ");
    scanf("%c",&OGscale);
    flush();
    printf("Enter the scale to convert to (C,F, or K): \t ");
    scanf("%c",&newScale);
    flush();
    if (OGscale=='C'){
        Ctemp = OGtemp;
        Ftemp = OGtemp*(9.0/5.0)+32.0;
        Ktemp = OGtemp+273.15;
    }
    else if (OGscale =='F') {
        Ctemp = (OGtemp-32.0)*(5.0/9.0);
        Ftemp = OGtemp;
        Ktemp = Ctemp + 273.15;
    }
    else if (OGscale =='K') {
        Ctemp = OGtemp-273.15;
        Ftemp = Ctemp*(9.0/5.0)+32.0;
        Ktemp = OGtemp;
    }
    else {
        printf("Invalid input for original scale! Restart!\n");
    }
    if (newScale=='C') {newtemp=Ctemp;}
    else if (newScale=='K') {newtemp=Ktemp;}
    else if (newScale=='F') {newtemp=Ftemp;}
    else {printf("Invalid input for new scale! Restart!\n");}
    printf("Converted temperature: %.2f %c \n",newtemp,newScale);
    if (Ctemp < 0.0) {
        printf("Temperature category: Freezing\n");
        printf("Weather advisory: Stay indoors and cozy up!\n");
    }
    else if (Ctemp < 10.0) {
        printf("Temperature category: Cold\n");
        printf("Weather advisory: Wear a coat!\n");
    }
    else if (Ctemp < 25.0) {
        printf("Temperature category: Comfortable\n");
        printf("Weather advisory: Enjoy the nice weather!\n");
    }
    else if (Ctemp < 35.0) {
        printf("Temperature category: Hot\n");
        printf("Weather advisory: Wear lightweight clothes today!\n");
    }
    else if (Ctemp > 35.0) {
        printf("Temperature category: Extreme Heat\n");
        printf("Weather advisory: Drink TONS of water!\n");
    }
    else {
        printf("dude. what");
    }


    return 0;
}