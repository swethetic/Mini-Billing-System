#include <stdio.h>

int main()
{
    int q1, q2, q3, q4, q5;
    float p1 = 50.0, p2 = 30.0, p3 = 20.0, p4 = 45.0, p5 = 60.0;
    scanf("%d %d %d %d %d", &q1, &q2, &q3, &q4, &q5);

    if(q1 < 0 || q2 < 0 || q3 < 0 || q4 < 0 || q5 < 0)
    {
        printf("Invalid Input\n");
        return 0;
    }
    
    float c1 = q1 * p1;
    float c2 = q2 * p2;
    float c3 = q3 * p3;
    float c4 = q4 * p4;
    float c5 = q5 * p5;

    float subtotal = c1 + c2 + c3 + c4 + c5;

    float discount = 0;

    if(subtotal > 1000)
        discount = subtotal * 0.10;     
    else if(subtotal > 500)
        discount = subtotal * 0.05;   
    else
        discount = 0;

    float after_discount = subtotal - discount;

    
    float gst = after_discount * 0.05;

    float final_total = after_discount + gst;

    
    printf("Item\tQty\tPrice\tTotal\n");
    printf("---------------------------------\n");
    printf("Item1\t%d\t%.2f\t%.2f\n", q1, p1, c1);
    printf("Item2\t%d\t%.2f\t%.2f\n", q2, p2, c2);
    printf("Item3\t%d\t%.2f\t%.2f\n", q3, p3, c3);
    printf("Item4\t%d\t%.2f\t%.2f\n", q4, p4, c4);
    printf("Item5\t%d\t%.2f\t%.2f\n", q5, p5, c5);
    printf("\n");
    printf("Subtotal:        %.2f\n", subtotal);
    printf("Discount:        %.2f\n", discount);
    printf("After Discount:  %.2f\n", after_discount);
    printf("GST (5%%):        %.2f\n", gst);
    printf("\n");
    printf("FINAL TOTAL:     %.2f\n", final_total);
    printf("\n");

    return 0;
}