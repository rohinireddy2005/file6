#include<stdio.h>
void sld_search();
struct node
{
	int data;
	
}*new1,*temp,*head;
int main()
{
	sld_search();
}
sld_search()
{int found=0,search;
	temp=head;
temp=temp->data;
printf("enter search");
scanf("%d",&search);

if(search==temp)
{
	found++;
}
printf("found at %d",temp);

}

