#include<iostream>
using namespace std;
class income{
	public:
		float amt_inc;
		void get_amt_inc(){
				cout<<"\nEnter total income recieved: ";
				cin>>amt_inc;	
		}	
};
class expense{
	public:
		float amt_spent;
		void get_amt_spent(){
			cout<<"Enter amount spent: ";
		    cin>>amt_spent;
		}
};
class difference:public income,public expense{
	public:
		float diff;
		float calculate(){
			diff=amt_inc-amt_spent;
			return diff;	
		}
};
int main(){
	int result;
	cout<<"--------------BUDGET TRACKER------------"<<endl;
	difference obj;
	obj.get_amt_inc();
	obj.get_amt_spent();
	result=obj.calculate();
	if (result<0){
		cout<<"\nAmount spent is more than income recieved"<<endl;
		cout<<"\n---------------BUDGET DEFICIT------------"<<endl;
		result=-result;
		cout<<"\n------------Shortfall= Rs"<<result<<"-----------";
	}		
	else if (result>0){
			cout<<"Amount spent is less than income recieved"<<endl;
			cout<<"\n---------------BUDGET SURPLUS------------"<<endl;	
			cout<<"\n---------------Savings= Rs "<<result<<"------";
	}
	else{
			cout<<"Amount spent is equal to income recieved"<<endl;
			cout<<"\n---------------BUDGET BALANCED------------"<<endl;
			cout<<"\n--------Zero shortfall or Savings---------";
	}
	return 0;
}
