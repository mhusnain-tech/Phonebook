#include<iostream>
using namespace std;
struct phone{
	string cn,name,email;
};
int main(){
	int c;
	phone p[500];
	int count=-1;
	menu:
	cout<<"\n\nEnter 1 for saving conatct";
	cout<<"\nEnter 2 for view contact";
	cout<<"\nEnter 3 for edit contact";
	cout<<"\nEnter 4 for delete contact";
	cout<<"\nEnter 5 for exist";
	cout<<"\nEnter your choice : ";
	cin>>c;
	switch(c){
		case 1:
			count++;
			cout<<"\nEnter Contact Number : ";
			cin>>p[count].cn;
			cout<<"\nEnter Contact Name : ";
			cin>>p[count].name;
			cout<<"\nEnter Contact E-mail : ";
			cin>>p[count].email;
			goto menu;
			break;
		case 2:
			list:
			for(int i=0;i<=count;i++){
				cout<<"\n*************************\n";
				cout<<"\nContact no. "<<i+1<<" details\n";
				cout<<p[i].cn<<endl;
				cout<<p[i].name<<endl;
				cout<<p[i].email<<endl;
			}
			goto menu;
			break;
		case 3:
			for(int i=0;i<=count;i++){
				cout<<"\n***************************";
				cout<<"\nPress "<<i+1<<" to edit the folowing conatct\n";
				cout<<p[i].cn<<endl;
				cout<<p[i].name<<endl;
				cout<<p[i].email<<endl;	
			}
			int choice;
			cin>>choice;
			choice--;
			cout<<"\nEnter Contact Number : ";
			cin>>p[choice].cn;
			cout<<"\nEnter Contact Name : ";
			cin>>p[choice].name;
			cout<<"\nEnter Conatct E-mail : ";
			cin>>p[choice].email;
			goto list;
			break;
		case 4:
			for(int i=0;i<=count;i++){
				cout<<"\n*****************************\n";
				cout<<"\nPress "<<i+1<<" for delete the folowing contact\n";
				cout<<p[i].cn<<endl;
				cout<<p[i].name<<endl;
				cout<<p[i].email<<endl;
			}
			cin>>choice;
			choice--;
			p[choice].cn="Delete";
			p[choice].name="Delete";
			p[choice].email="Delete";
			goto list;
			break;
		case 5:
			break;
		default:
			cout<<"\nInvalid Choice";
			goto menu;
			break;
	}
	return 0;
}
