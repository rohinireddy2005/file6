#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
}*head,*temp,*new;
struct_node*head=null;
void insert_begin();
void insert_last();
void insert_middle();
void delete_begin();
void delete_last();
void delete_middle();
void display();
int main()
{
	int value;
char ch;
	do
{
	//new=(struct node)malloc(sizeof(struct node));
	printf("enter value");
	scanf("%d",&value);
	new->data=value;
//	new->next=null;
	if(head==null)
	{
		head=new;
		temp=new;
	}
	else
	{
		temp->next=new;
		temp=new;
	}
	temp->next=null;
	temp->data=value;
	printf("do you want to contine:");
	fflush(stdin);
	scanf(" %c",&ch);
}while(ch=='y');
		
int choice=0;
while(choice!=8)
{
	printf("\nmain menu:\n");
	printf("chose an option from the list:\n");
	printf("1.insert in beginning\n2.inserting at last\n3.inserting at middle4.delete from begging\n5.deleting at last\n6.deleting at middle\n7.count no of nodes\n8.display\n9.exit\n");
	printf("choice:");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			insert_begin();
			break;
		case 2: 
		   insert_last();
		   break;
		case 3:
		   	insert_middle();
		   	break;
		case 4:
		   	delete_begin();
		   	break;
		case 5:
		   	delete_last();
		   	break;
		case 6:
		   		delete_middle();
		   		break;
		case 7:
			display();
			break;
		case 8:
			exit(0);
			break;
			default:
				printf("please enter valid choice\n:");
			}
		}
	}
	void insert_begin(int val)
	{
		struct node *new1;
		new1=(struct node*)malloc(size of(struct node));
		temp=head;
		int val;
		printf("val:");
		scanf("%d",&val);
		new1->data=val;
		head=new1;
		new->next= temp;
		temp=head;
		printf("node inserted\n");
	}
	void insert_last();
	{
		new1=(struct node*)malloc(sizeof(struct node));
		temp=head;
		while(temp!=null)
		{
			temp=temp->next;
		}
		temp->next=head;
		int val;
		printf("val");
		scanf("%d",&val);
		new1->data=val;
		neew1->next=null;
	temp=head;
		}
		void insert_middle()
		{
			new1=(struct node*)malloc(size of(struct node));
				int val;
		printf("val:");
		scanf("%d",&val);
		temp=head;
		int j,pos;
		printf("enter position:");
		scanf("%d",&pos);
		for(j=0;j<pos;j++)
		{
			temp=temp->next;
			temp->next=new1;
			new1->data=value;
			temp=head;
			
		}
		}
		void delete_begin()
		{
			temp=head;
			temp=temp->next;
			head->next=mull;
			head =temp;
			temp->next=null;
			free(temp);
			
		}
		void delete_last()
		{
			temp=head;
			while(temp->next->next!=null)
			{
				temp=temp->next;
			}
			int d=temp->next;
			temp->next=null;
			temp->next=null;
			free(d);
			}
		void delete_middle()
		{
		 int val;
		printf("val:");
		scanf("%d",&val);
		temp=head;
		int j,pos;
		printf("enter position:");
		scanf("%d",&pos);
		for(j=-0;j<pos-1;j++)
		{
			temp=temp->next;
	    }
	    int d=temp->next;
	    temp->next=d->next;
	    d->next=null;
	    free(d);
		}
		void display()
		{
			temp=head;
			while(temp=!null)
			{
				printf("data is :%d\n",temp->data);
				temp=temp->next;
			}
		}
					
	
	
