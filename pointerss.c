#include<stdio.h>
#include<math.h>
int main()
{
	float a[10], *ptr, mean, sum=0, var, sumstd=0, std;
	int n, i;
	printf("enter the number of elements:");
	scanf("%d",&n);
	printf("enter the array of elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%f",&a[i]);
	}
	ptr=a;
	for(i=0;i<n;i++)
	{
		sum=sum+(*ptr);
		ptr++;
	}
	mean=sum/n;
	ptr=a;
	for(i=0;i<n;i++)
	{
		sumstd=sumstd+pow((*ptr-mean),2);
		ptr++;
	}
	var=sumstd/n;
	ptr=a;
	std=sqrt(var);
	printf("\n sum=%f\n",sum);
	printf("mean=%f\n",mean);
	printf("variation=%f\n",var);
	printf("standard deviation=%f\n",std);
	return 0;
}
