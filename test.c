#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int b[16];
    double n;

    scanf("%lf", &n);

    double n1 = n;
    if (n1 < 0) {
        n1 = -n1;
    }

    int dn = (int)n1;
    double fn = n1 - dn;



    for (int i = 0; i <= 7; i++) {
        b[7 - i] = dn % 2;
        dn = dn / 2;
    }




    for (int j = 8; j <= 15; j++) {
        fn = fn * 2;
        
        if (fn >= 1.0) {
            b[j] = 1;
            fn = fn - 1.0;
        }
        
        else {
            b[j] = 0;
        }
    }



    if (n < 0) {

        for (int k = 0; k < 16; k++) {
            if (b[k] == 0) {
                b[k] = 1;
            }
            else {
                b[k] = 0;
            }
        }

        for (int k = 15; k >= 0; k--) {
            if (b[k] == 0) {
                b[k] = 1;
                break;
            }
            else {
                b[k] = 0;
            }
        }
    }



    for (int l = 0; l <= 7; l++) {
        printf("%d", b[l]);

    }

    printf(".");

    for (int l = 8; l <= 15; l++) {
        printf("%d", b[l]);
    }
    printf("\n");



    return 0;
}