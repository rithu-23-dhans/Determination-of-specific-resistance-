#include <stdio.h>
#include <math.h>
int main()
{
    int n,i;
    float L_G,R_G,r_total=0;
    printf("Determination of r\n");
    printf("Enter the number of observations\n");
    scanf("%d",&n);
    float R_arr[n],r_new[n];
    for(i=0;i<n;i++){
        printf("Enter the resistance R");
        scanf("%f",&R_arr[i]);
        printf("Enter the balancing length with R in the left gap:");
        scanf("%f",&L_G);
        printf("Enter the balancing length with R in the right gap:");
        scanf("%f",&R_G);
        float r=R_arr[i]/fabs(L_G-R_G);
        r_new[i]=r;
        r_total+=r;
    }
    float r_mean=r_total/n;
    printf("The mean of r is: %.5f\n",r_mean);
    printf("Determination of the Unknown resistance X\n");
    float R,x_total=0;
    for(i=0;i<n;i++){
        printf("Enter the same resistance that you entered before:");
        scanf("%f",&R);
        printf("Enter the balancing length with R in the left gap:");
        scanf("%f",&L_G);
        printf("Enter the balancing length with R in the right gap:");
        scanf("%f",&R_G);
        float x=R+(L_G-R_G)*r_new[i];
        x_total=x_total+x;
    }
    float x_mean=x_total/n;
    printf("The mean of x is: %.5f\n",x_mean);
    
    printf("Determination of the radius of the given coil of wire by screw gauge\n");
    printf("Enter the no_of_readings: \n");
    int no_of_readings;
    scanf("%d",&no_of_readings);
    int PSR[no_of_readings],HSC[no_of_readings];
    float OR[no_of_readings],CR[no_of_readings];
    float d;
    for(i=0;i<no_of_readings;i++){
        printf("Enter pitch scale reading: ");
        scanf("%d",&PSR[i]);
        printf("Enter head scale division: ");
        scanf("%d",&HSC[i]);
        float ZC;
        printf("Enter zero correction: ");
        scanf("%d",&ZC);
        OR[i]=PSR[i]+(HSC[i]*0.01);
        CR[i]=OR[i]+ZC;
        d+=OR[i];
    }
    float d_mean=d/2;
    float radius=d_mean/2;
    printf("OBSERVATION TABLE");
    printf("| S. No. | Pitch Scale Reading PSR (10^-3m) | Head Scale Coincidence HSC (div) | Observed Reading OR=PSR+ (HSC*LC) (10^-3m) | Correct Reading= OR+/- ZC (10^-3m) |\n");
    printf("|---|---|---|---|---|\n");
    for(i=0;i<no_of_readings;i++){
    printf("| %d. | %d | %d | %.2f | %.2f |\n",i+1,PSR[i],HSC[i],OR[i],CR[i]);
    }
    printf("\n");
    printf("Enter the length of the wire:");
    float length;
    scanf("%f",&length);
    printf("Specific resistance of the given coil of wire\n");
    float rho = (x_mean *3.14*radius*radius*0.001*0.001) / length*0.01;
    printf("%.4f*10^-7 ohm m",rho);
    return 0;
}
