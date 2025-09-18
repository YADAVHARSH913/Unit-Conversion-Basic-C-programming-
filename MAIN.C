#include<stdio.h>
#include<conio.h>
void LENGTH();
void MASS();
void TEMP();
void DIGITAL();
void TIME();
void AREA();
void CURRENCY();
void SPEED();
void reuse();
int main()
{
	int choice,op;
	clrscr();
	printf("\n  _______________******  IMS Engineering College  ******______________");
	printf("\n\n        ________________****  MINI PROJECT  ****_______________\n");
	printf("\n\n\n\n\n                       ***  UNIT CONVERSION  ***");
	printf("\n\n\n\n\n\nSubmitted By:                                  Submitted To: Mr.Neeraj Sirohi\n");
	printf("\nHARSH YADAV\nDAMINI RATHORE\nKHUSHI RAGHAV\nRAHUL SINGH\nABHISHEK CHAUDHARY");
	getch();
	menu:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("\n\n\n              <1> LENGTH                      <2> MASS");
	printf("\n              <3> TEMPERATURE                 <4> DIGITAL STORAGE");
	printf("\n              <5> TIME                        <6> AREA");
	printf("\n              <7> CURRENCY                    <8> SPEED ");
	printf("\n\n\n                                 <0> EXIT");
	printf("\n\nEnter Your Choice: ");
	scanf("%d",&choice);
	if(choice==0)
	{
		printf("EXITING!!!\nPress any key to continue...");
		getch();
		return 0;
	}
	switch(choice)
	{
		case 1: LENGTH();
			reuse();
		break;
		case 2: MASS();
			reuse();
		break;
		case 3: TEMP();
			reuse();
		break;
		case 4: DIGITAL();
			reuse();
		break;
		case 5: TIME();
			reuse();
		break;
		case 6: AREA();
			reuse();
		break;
		case 8: SPEED();
			reuse();
		break;
		default:
			 printf("Wrong Input!!!!!");
			 printf("\nEnter Again!!!");
			 getch();
			 goto menu;
	}
	getch();
	return 0;
}
void reuse()
{
	int op;
	clrscr();
	printf ("\n\n\n\n\n\n\n\n\n\n");
	printf("               Do You Want To Use Unit Converter Again ???");
	printf("\n\n\n                         <1> Yes       <2> Exit\n");
	scanf("%d",&op);
	if(op==1)
	main();
	else
	exit(0);
};
void LENGTH()
{
	int ch,ch1;
	long double i,o;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("             ___________________**LENGTH**___________________\n");
	printf("\n\n            <1> Nanometer                       <2> Micrometer");
	printf("\n            <3> Millimeter                       <4> Centimeter");
	printf("\n            <5> Meter                            <6> Kilometer ");
	printf("\n            <7> Inches                           <8> Feet");
	printf("\n                                  <9> MAIN MENU");
	printf("\n                                  <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&ch);
	if(ch==0)
	exit(0);
	if(ch==9)
	main();
	if(ch>9)
	goto end;
	printf("Enter the Value: ");
	scanf("%Lf",&i);
	printf("Enter Output Type You Want: ");
	scanf("%d",&ch1);
	switch(ch)
	{
		case 1: if (ch1==1)
			o=i;
			else if(ch1==2)
			o=i/1000;
			else if(ch1==3)
			o=i/1000000;
			else if (ch1==4)
			o=i/10000000;
			else if(ch1==5)
			o=i/1000000000;
			else if(ch1==6)
			o=i/1000000000000;
			else if (ch1==7)
			o=i*(3.937/100000000);
			else if(ch1==8)
			o=i/304800000;
		break;
		case 2: if (ch1==1)
			o=i*1000;
			else if(ch1==2)
			o=i;
			else if(ch1==3)
			o=i*0.001;
			else if(ch1==4)
			o=i/10000;
			else if(ch1==5)
			o=i/1000000;
			else if(ch1==6)
			o=i/1000000000;
			else if(ch1==7)
			o=i*(3.937/100000);
			else if(ch1==8)
			o=i*304800;
		break;
		case 3: if (ch1==1)
			o=i*1000000;
			else if(ch1==2)
			o=i*1000;
			else if(ch1==3)
			o=i;
			else if(ch1==4)
			o=i/10;
			else if(ch1==5)
			o=i/1000;
			else if(ch1==6)
			o=i/1000000;
			else if(ch1==7)
			o=i*0.0394;
			else if(ch1==8)
			o=i*304.8;
		break;
		case 4: if (ch1==1)
			o=i*10000000;
			else if(ch1==2)
			o=i*10000;
			else if (ch1==3)
			o=i*10;
			else if(ch1==4)
			o=i;
			else if(ch1==5)
			o=i/100;
			else if(ch1==6)
			o=i/100000;
			else if(ch1==7)
			o=i*0.394;
			else if(ch1==8)
			o=i*30.48;
		break;
		case 5: if(ch1==1)
			o=i*1000000000;
			else if (ch1==2)
			o=i*1000000;
			else if(ch1==3)
			o=i*1000;
			else if(ch1==4)
			o=i*100;
			else if(ch1==5)
			o=i;
			else if(ch1==6)
			o=i/1000;
			else if(ch1==7)
			o=i*39.37;
			else if(ch1==8)
			o=i*0.305;
		break;
		case 6: if (ch1==1)
			o=i*1000000000000;
			else if(ch1==2)
			o=i*1000000000;
			else if(ch1==3)
			o=i*1000000;
			else if(ch1==4)
			o=i*100000;
			else if(ch1==5)
			o=i*1000;
			else if(ch1==6)
			o=i;
			else if(ch1==7)
			o=i*39370.079;
			else if(ch1==8)
			o=i/3281;
		break;
		case 7: if (ch1==1)
			o=i*25400000;
			else if(ch1==2)
			o=i*25400;
			else if(ch1==3)
			o=i*25.4;
			else if(ch1==4)
			o=i*2.54;
			else if(ch1==5)
			o=i*0.0254;
			else if(ch1==6)
			o=i*(2.54/100000);
			else if(ch1==7)
			o=i;
			else if(ch1==8)
			o=i*12;
		break;
		case 8: if (ch1==1)
			o=i*304800000;
			else if(ch1==2)
			o=i*304800;
			else if(ch1==3)
			o=i*304.8;
			else if(ch1==4)
			o=i*30.48;
			else if(ch1==5)
			o=i*0.305;
			else if(ch1==6)
			o=i*0.000305;
			else if(ch1==7)
			o=i*12;
			else if(ch1==8)
			o=i;
		break;
		case 9: main();
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;

	}

	printf("\n            Value after Conversion is: ");
	if(ch==1)
	printf("\n\n           %.2Lf Nanometer === ",i);
	else if(ch==2)
	printf("\n\n           %.2Lf Micrometer === ",i);
	else if(ch==3)
	printf("\n\n           %.2Lf Milimeter === ",i);
	else if(ch==4)
	printf("\n\n           %.2Lf Centimeter === ",i);
	else if(ch==5)
	printf("\n\n           %.2Lf Meter === ",i);
	else if(ch==6)
	printf("\n\n           %.2f Kilometer === ",i);
	else if(ch==7)
	printf("\n\n           %.2f Inches === ",i);
	else if(ch==8)
	printf("\n\n           %.2f Feet === ",i);
	if(ch1==1)
	printf("%.2Lf Nanometer",o);
	else if(ch1==2)
	printf("%.2Lf Micrometer",o);
	else if(ch1==3)
	printf("%.2Lf Millimeter",o);
	else if(ch1==4)
	printf("%.2Lf Centimeter",o);
	else if(ch1==5)
	printf("%.2Lf Meter",o);
	else if(ch1==6)
	printf("%.2Lf Kilometer",o);
	else if(ch1==7)
	printf("%.2Lf ");
	else if(ch1==8)
	printf("%.2Lf ");
	getch();
};
void MASS()
{
	long double kg,g,pound,ounce;
	int ch;
	again:
	clrscr();
	printf(" 1 Convert kg into g\n");
	printf(" 2 Convert g into kg\n");
	printf(" 3 Convert kg into pound\n");
	printf(" 4 Convert pound into kg\n");
	printf(" 5 Convert kg into ounce\n");
	printf(" 6 Convert ounce into kg\n");
	printf(" 7 Convert g into pound\n");
	printf(" 8 Convert pound into g\n");
	printf(" 9 Convert g into ounce\n");
	printf(" 10 Convert ounce into g\n");
	printf(" 11 Convert pound into ounce\n");
	printf(" 12 Convert ounce into pound\n");
	printf(" 13 exit\n");
	printf(" 14 Main Menu\n");
	printf(" Choose for mass converion\n");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1: printf("enter weight in kilogram\n");
			scanf("%Lf",&kg);
			g=kg*1000;
			printf("equivalent weight in gram = %0.2Lf\n",g);
		break;
		case 2: printf("enter weight in gram\n");
			scanf("%Lf",&g);
			kg=g/1000;
			printf("equivalent weight in kilogram = %0.2Lf\n",kg);
		break;
		case 3: printf("enter weight in kilogram\n");
			scanf("%Lf",&kg);
			pound=kg*2.205;
			printf("equivalent weight in pound = %0.2Lf\n",pound);
		break;
		case 4: printf("enter weight in pound\n");
			scanf("%Lf",&pound);
			kg=pound*(0.454);
			printf("equivalent weight in kilogram = %0.2Lf\n",kg);
		break;
		case 5: printf("enter weight in kilogram\n");
			scanf("%Lf",&kg);
			ounce=kg*(35.274);
			printf("equivalent weight in ounce = %0.2Lf\n",ounce);
		break;
		case 6: printf("enter weight in ounce\n");
			scanf("%Lf",&ounce);
			kg=ounce*(0.0283);
			printf("equivalent weight in kilogram = %0.2Lf\n",kg);
		break;
		case 7: printf("enter weight in gram\n");
			scanf("%Lf",&g);
			pound=g*(0.0022);
			printf("equivalent weight in pound = %0.2Lf\n",pound);
		break;
		case 8: printf("enter weight in pound\n");
			scanf("%Lf",&pound);
			g=pound*(453.592);
			printf("equivalent weight in gram = %0.2Lf\n",g);
		break;
		case 9: printf("enter weight in gram\n");
			scanf("%Lf",&g);
			ounce=g*(0.0353);
			printf("equivalent weight in ounce= %0.2Lf\n",ounce);
		break;
		case 10:printf("enter weight in ounce\n");
			scanf("%Lf",&ounce);
			g=ounce*(28.35);
			printf("equivalent weight in g= %0.2Lf\n",g);
		break;
		case 11:printf("enter weight in pound\n");
			scanf("%Lf",&pound);
			ounce=pound*(16);
			printf("equivalent weight in ounce= %0.2Lf\n",ounce);
		break;
		case 12:printf("enter weight in ounce\n");
			scanf("%Lf",&ounce);
			pound=ounce*(0.0625);
			printf("equivalent weight in pound= %0.2Lf\n",pound);
		break;
		case 13:exit(0);
		case 14:main();
		default:printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;
	}
getch();
}
void TEMP()
{
	long double a,b,t;
	int op,n;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("             ________________**TEMPERATURE**_________________\n");
	printf("\n\n            <1> Fahrenheit                       <2> Celcius");
	printf("\n                                <3> Kelvin");
	printf("\n\n                                 <4> MAIN MENU");
	printf("\n                                  <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&op);
	if(op==0)
	exit(0);
	if(op==4)
	main();
	if(op>4)
	goto end;
	printf("Enter the Value: ");
	scanf("%Lf",&t);
	printf("Enter Output Type You Want: ");
	scanf("%d",&n);
	switch(op)
	{
		case 1: if(n==1)
			a=t*1;
			if(n==2)
			a=((t-32)*(5/9));
			if(n==3)
			a=((5/9)*(t-32))+273.15;
		break;
		case 2: if(n==1)
			a=(t*(9/5))+32;
			if(n==2)
			a=t*1;
			if(n==3)
			a=t+273.15;
		break;
		case 3: if(n==1)
			a=((t-32)*(9/5))+32;
			if(n==2)
			a=t-273.15;
			if(n==3)
			a=t*1;
		break;
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;
	}
	printf("\n            Value after Conversion is: ");
	if(op==1)
	printf("\n\n           %.2Lf Fahrenheit === ",t);
	else if(op==2)
	printf("\n\n           %.2Lf celcius === ",t);
	else if(op==3)
	printf("\n\n           %.2Lf Kelvin ===",t);
	if(n==1)
	printf("%.2Lf Fahrenheit",a);
	else if(n==2)
	printf("%.2Lf Celcius",a);
	else if(n==3)
	printf("%.2Lf Kelvin",a);
	getch();
};
void DIGITAL()
{
	long double in,op;
	int ch,ch1;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("             _____________**DIGITAL STORAGE**____________\n");
	printf("\n\n            <1> Bit[b]                           <2> Byte[B]");
	printf("\n            <3> Kilobytes[KB]                    <4> Megabytes[MB]");
	printf("\n            <5> Gigabytes[TB]                    <6> Terabytes[TB]");
	printf("\n                                  <7> MAIN MENU");
	printf("\n                                  <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&ch);
	if(ch==0)
	exit(0);
	if(ch==7)
	main();
	if(ch>7)
	goto end;
	printf("Enter the Value: ");
	scanf("%Lf",&in);
	printf("Enter Output Type You Want: ");
	scanf("%d",&ch1);
	switch(ch)
	{
		case 1:	if(ch1==1)
			op=in*1;
			else if(ch1==2)
			op=in/8;
			else if(ch1==3)
			op=in/8000;
			else if(ch1==4)
			op=in/8000000;
			else if(ch1==5)
			op=in/8000000000;
			else if(ch1==6)
			op=in/8000000000000;
		break;
		case 2:	if(ch1==1)
			op=in*8;
			else if(ch1==2)
			op=in*1;
			else if(ch1==3)
			op=in/1000;
			else if(ch1==4)
			op=in/1000000;
			else if(ch1==5)
			op=in/1000000000;
			else if(ch1==6)
			op=in/1000000000000;
		break;
		case 3:	if(ch1==1)
			op=in*8000;
			else if(ch1==2)
			op=in*1000;
			else if(ch1==3)
			op=in*1;
			else if(ch1==4)
			op=in/1000;
			else if(ch1==5)
			op=in/1000000;
			else if(ch1==6)
			op=in/1000000000;
		break;
		case 4:	if(ch1==1)
			op=in*8000000;
			else if(ch1==2)
			op=in*1000000;
			else if(ch1==3)
			op=in*1000;
			else if(ch1==4)
			op=in*1;
			else if(ch1==5)
			op=in/1000;
			else if(ch1==6)
			op=in/1000000;
		break;
		case 5:	if(ch1==1)
			op=in*8000000000;
			else if(ch1==2)
			op=in*1000000000;
			else if(ch1==3)
			op=in*1000000;
			else if(ch1==4)
			op=in*1000;
			else if(ch1==5)
			op=in*1;
			else if(ch1==6)
			op=in/1000;
		break;
		case 6:	if(ch1==1)
			op=in*8000000000000;
			else if(ch1==2)
			op=in*1000000000000;
			else if(ch1==3)
			op=in*1000000000;
			else if(ch1==4)
			op=in*1000000;
			else if(ch1==5)
			op=in*1000;
			else if(ch1==6)
			op=in*1;
		break;
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;

	}

	printf("\n            Value after Conversion is: ");
	if(ch==1)
	printf("\n\n           %.2Lf Bit === ",in);
	else if(ch==2)
	printf("\n\n           %.2Lf Byte === ",in);
	else if(ch==3)
	printf("\n\n           %.2Lf Kilobyte === ",in);
	else if(ch==4)
	printf("\n\n           %.2Lf Megabyte === ",in);
	else if(ch==5)
	printf("\n\n           %.2Lf Gigabyte === ",in);
	else if(ch==6)
	printf("\n\n           %.2f Terabyte === ",in);
	if(ch1==1)
	printf("%.2Lf Bit",op);
	else if(ch1==2)
	printf("%.2Lf Byte",op);
	else if(ch1==3)
	printf("%.2Lf Kilobyte",op);
	else if(ch1==4)
	printf("%.2Lf Megabyte",op);
	else if(ch1==5)
	printf("%.2Lf Gigabyte",op);
	else if(ch1==6)
	printf("%.2f Terabyte",op);
	getch();
};
void TIME()
{
	long double a,b,t;
	int op,n;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("             _________________ **TIME**___________________\n");
	printf("\n\n            <1> Days                             <2> Hours");
	printf("\n            <3> Minutes                          <4> Second");
	printf("\n                              <5> MAIN MENU");
	printf("\n                              <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&op);
	if(op>5)
	goto end;
	if(op==0)
	exit(0);
	if(op==5)
	main();
	printf("Enter the Value: ");
	scanf("%Lf",&t);
	printf("Enter Output Type You Want: ");
	scanf("%d",&n);
	switch(op)
	{
		case 1: if(n==1)
			a=t*1;
			if(n==2)
			a=t*24;
			if(n==3)
			a=t*24*60;
			if(n==4)
			a=t*24*60*60;
		break;
		case 2: if(n==1)
			a=t/24;
			if(n==2)
			a=t*1;
			if(n==3)
			a=t*60;
			if(n==4)
			a=t*60*60;
		break;
		case 3: if(n==1)
			a=t/1560;
			if(n==2)
			a=t/60;
			if(n==3)
			a=t*1;
			if(n==4)
			a=t*60;
		break;
		case 4: if(n==1)
			a=t/86400;
			if(n==2)
			a=t/3600;
			if(n==3)
			a=t/60;
			if(n==4)
			a=t*1;
		break;
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;
	}
	printf("\n            Value after Conversion is: ");
	if(op==1)
	printf("\n\n           %.2Lf Days === ",t);
	else if(op==2)
	printf("\n\n           %.2Lf Hours === ",t);
	else if(op==3)
	printf("\n\n           %.2Lf Minutes === ",t);
	else if(op==4)
	printf("\n\n           %.2Lf Seconds === ",t);
	if(n==1)
	printf("%.2Lf Days",a);
	else if(n==2)
	printf("%.2Lf Hours",a);
	else if(n==3)
	printf("%.2Lf Minutes",a);
	else if(n==4)
	printf("%.2Lf Seconds",a);
	getch();
};
void AREA()
{
	long double a,o,i;
	int ch,ch1;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("              _________________ **AREA**___________________\n");
	printf("\n\n           <1> Sq.cm                             <2> Sq.m");
	printf("\n            <3> Sq.ft                             <4> Acre");
	printf("\n                              <5> MAIN MENU");
	printf("\n                              <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&ch);
	if(ch>5)
	goto end;
	if(ch==5)
	main();
	if(ch==0)
	exit(0);
	printf("Enter the Value: ");
	scanf("%Lf",&a);
	printf("Enter Output Type You Want: ");
	scanf("%d",&ch1);
	switch(ch)
	{
		case 1: if(ch1==1)
			o=a*1;
			if(ch1==2)
			o=a/10000;
			if(ch1==3)
			o=a/929;
			else if(ch==4)
			o=a/40468564;
		break;
		case 2: if(ch1==1)
			o=a*10000;
			else if(ch1==2)
			o=a*1;
			else if(ch==3)
			o=a*10;
			else if(ch==4)
			o=a/4047;
		break;
		case 3: if(ch1==1)
			o=a*929;
			else if(ch1==2)
			o=a/10;
			else if(ch1==3)
			o=a*1;
			else if(ch1==4)
			o=a/43560;
		break;
		case 4: if(ch1==1)
			o=a*4046;
			else if (ch1==2)
			o=a*4047;
			else if (ch1==3)
			o=a*43560;
			else if(ch1==4)
			o=a*1;
		break;
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;
	}
	printf("\n            Value after Conversion is: ");
	if(ch==1)
	printf("\n\n           %.2Lf Sq.cm === ",a);
	else if(ch==2)
	printf("\n\n           %.2Lf Sq.m === ",a);
	else if(ch==3)
	printf("\n\n           %.2Lf Sq.ft === ",a);
	else if(ch==4)
	printf("\n\n           %.2Lf Acre === ",a);
	if(ch1==1)
	printf("%.2Lf Sq.cm",o);
	else if(ch1==2)
	printf("%.2Lf Sq.m",o);
	else if(ch1==3)
	printf("%.2Lf Sq.ft",o);
	else if(ch1==4)
	printf("%.2Lf Acre",o);
	getch();
};
void CURRENCY()
{

};
void SPEED()
{
	long double a,o,i;
	int ch,ch1;
	again:
	clrscr();
	printf("\n        ________________****UNIT CONVERSION****_______________\n");
	printf("              _________________ **SPEED**___________________\n");
	printf("\n\n            <1> Meter per sec                     <2> Kilometer per hour ");
	printf("\n            <3> Feet per sec                      <4> Miles per hour");
	printf("\n                              <5> MAIN MENU");
	printf("\n                              <0> EXIT");
	printf("\n\nEnter Input Type: ");
	scanf("%d",&ch);
	if(ch>5)
	goto end;
	if(ch==0)
	exit(0);
	if(ch==5)
	main();
	printf("Enter the Value: ");
	scanf("%Lf",&a);
	printf("Enter Output Type You Want: ");
	scanf("%d",&ch1);
	switch(ch)
	{
		case 1: if(ch1==1)
			o=a*1;
			else if(ch1==2)
			o=a*3.6;
			else if(ch1==3)
			o=a*3.281;
			else if(ch1==4)
			o=a*2.23;
		break;
		case 2: if(ch1==1)
			o=a*3.6;
			else if(ch1==2)
			o=a*1;
			else if(ch1==3)
			o=a*54.68;
			else if(ch1==4)
			o=a*1.609;
		break;
		case 3: if (ch1==1)
			o=a/196;
			else if(ch1==2)
			o=a/54.68;
			else if(ch1==3)
			o=a*1;
			else if(ch1==4)
			o=a/88;
		break;
		case 4: if(ch1==1)
			o=a/2.23;
			else if(ch1==2)
			o=a*1.609;
			else if(ch1==3)
			o=a*88;
			else if(ch1==4)
			o=a*1;
		break;
		default:end:
			printf("Wrong Input!!!!!");
			printf("\nEnter Again!!!");
			getch();
			goto again;
	}
	printf("\n            Value after Conversion is: ");
	if(ch==1)
	printf("\n\n           %.2Lf M.p.S === ",a);
	else if(ch==2)
	printf("\n\n           %.2Lf Km.p.H === ",a);
	else if(ch==3)
	printf("\n\n           %.2Lf Ft.p.S === ",a);
	else if(ch==4)
	printf("\n\n           %.2Lf Miles.p.H === ",a);
	if(ch1==1)
	printf("%.2Lf M.p.S",o);
	else if(ch1==2)
	printf("%.2Lf Km.p.H",o);
	else if(ch1==3)
	printf("%.2Lf Ft.p.S",o);
	else if(ch1==4)
	printf("%.2Lf Miles.p.H",o);
	getch();
};