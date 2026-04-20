#include <studio.h>
int main(){
  int days, months, weeks, remaining_days;
  printf("Enter number of days:");
  scanf("%d",&days);
  months=days/30;
  int remaining_days_after_months=days%30;
  weeks=remaining_days_after_months/7;
  remaining_days=remaining_days_after_months%7;
  printf("%d months,%d weeks, %d days\n",months, weeks, remaining_days);
  return 0;
}
