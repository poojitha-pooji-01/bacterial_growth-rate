/*to calculate bacterial growth */
#include<stdio.h>
#include<math.h>
int main()
{
  double initial_population,final_population,time,growth_rate;
printf("enter initial population:");
scanf("%lf",&initial_population);
printf("enter final_population:");
scanf("%lf",&final_population);
printf("enter time elapsed:");
scanf("%lf",&time);
if (initial_population<=0||final_population<=0||time<=0)
{
printf("error:values must be greater than zero.\n");
return 1;
}
growth_rate=log(final_population/initial_population)/time;
printf("specific growth rate=%.4f per unit time\n",growth_rate);
return 0;
}
  
