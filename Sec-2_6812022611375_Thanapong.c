#include <stdio.h>

int main(void) {
    int n, i;

    printf("\n***Transaction Fee Calculator***\n\n");
    
    printf("Enter number of transaction: "); //ใส่จำนวนครั้งของธุรกรรม
    scanf("%d", &n);

    for (i = 1; i <= n; i++) { //การทำซ้ำ loop จนจำนวนครั้งที่ i = n หรือค่าเลขที่เรากรองด้านบน
        printf("Enter Channel Type for TXN %d (O,B,A): "); 
        scanf("%s");
    }

    printf("Enter Toral Transection Value: "); //ใส่จำนวนเงิน
    scanf("%d");

    printf("\n--- Fee Summary ---\n\n");
        printf("Channel Type:Mixed ");

    return 0;
}
