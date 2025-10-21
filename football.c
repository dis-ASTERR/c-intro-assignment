#include <stdio.h>

int main() {
    int points = 0;
    while (points != 1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        scanf("%d", &points); /* takes digits from input*/
        while ((getchar())!= '\n');
        if (points == 1) {
            return 0;
        }
        else if (points < 0) {
            printf("Invalid input: negative number or 0\n");
        }
        else if (points == EOF) {
            printf("Invalid input: does not include numbers");
        }
        else if (points >= 0){
            int TD2possible = points / 8;
            int TDFGpossible = points / 7;
            int TDpossible = points / 6;
            int FGpossible = points / 3;
            int safetyPossible = points / 2;
            int remainder;
            //I'm just brute forcing it. Sorry, haha. 
            for (int TD2=0; TD2<=TD2possible; TD2++) {
                for (int TDFG=0; TDFG<=TDFGpossible; TDFG++){
                    for (int TD=0; TD<=TDpossible; TD++){
                        for (int FG=0; FG<=FGpossible;FG++){
                            for (int safety=0;safety<=safetyPossible;safety++){
                                remainder = points-(TD2*8)-(TDFG*7)-(TD*6)-(FG*3)-(safety*2);
                                if (remainder == 0) {
                                     printf("%d TD+2pt, %d TD+FG, %d TD, %d 3pt FG, %d Safety\n",TD2,TDFG,TD,FG,safety);
                                 }
                            }
                        }
                    }
                }
                
            }
        }
        else {
            printf("Input not detected- maybe you inputted a string?");
        }
    }
    
}