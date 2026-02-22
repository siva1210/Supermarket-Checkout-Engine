#include <iostream>
using namespace std;
#include<string>
void buyitem(double items[],double& totalamount,string CouponCode)
{
    double Paidamount;
    for(int i=0;i<5;i++)
    {
        totalamount = totalamount+items[i];
    }
    if(CouponCode=="0")
{
    
}

else if(CouponCode=="5050")
{
    totalamount=totalamount-totalamount*0.10;
}
else if(CouponCode=="007")
{
totalamount=totalamount-totalamount*0.05;
}
else if(CouponCode=="FREE")
{
    totalamount=0;
    cout<<"Your Bill is $"<<totalamount<<endl;
    
}
else 
{
    cout<<"Invalid Coupon Code Standard Pricing Applied"<<endl;
}

if(CouponCode!="FREE")
{
    cout<<"Your Bill is $"<<totalamount<<endl;
    cin>>Paidamount;
    if(Paidamount<totalamount)
{
    cout<<"Insufficient Balance!"<<"You need to pay extra"<<totalamount-Paidamount<<endl;
}
else
{
cout<<"Payment Succeded Thanks for Shopping with us!!!"<<endl;
}

 
}

}
int main()
{
double totalamount=0;
string CouponCode;    
double items[5]={12.50,45.00,8.99,120.00,5.00};
cout<<"Do you have a VIP Coupon Code ?"<<endl;
cin>>CouponCode;
buyitem(items,totalamount,CouponCode);

   
    return 0;
}
