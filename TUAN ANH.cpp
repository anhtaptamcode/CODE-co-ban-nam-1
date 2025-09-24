#include <stdio.h>
#include <math.h>
int main(){
	 //int a=900599090,b=100083;
	//long long tich=1ll*a*b;
	//printf("tich : %lld",tich );
//++a;
//printf("%d",a);
    //int a=3809, b=1790;
    //int tong = a + b;
    //int hieu = a - b;
    //int tich = a * b;
    //float thuong =(float)a / b;
    //int du = a % b;
    //printf("tong: %d, hieu: %d, tich: %d , thuong: %.4f, du: %d",tong , hieu, tich, thuong , du);
    //dung kieu du lieu int thay cho kieu du lieu sai 
    //trong ngon ngu c : 0 la sai  != khong la dung 
	//int a=200, b=400;
	//int kq = a<=b && a<b && b>a && a!=b;
	//printf("ta co cac kq sau : %d",kq); 
	 //sqrt (x) : tinh can bac 2 cua x va tra ve so double
 //pow(x, y) Tinh x ^y: tra ve double
 //abs (x) : tinh gia tri tuyet doi cua x
  //cort (x) : tinh can bac 3 : tra ve double
//ceiL, floor,..
	//int m;
	//scanf("%d",&m);
	//if(( m%600==0 ) || (m%89==0 && m!=0 )){  //neu chia het cho 2 thi ta co m la so chan , if co the long ghep voi nhau 
     //printf("ta co ket sau ");
 //}
    //else{
    //	printf("khong tra lai kq dung"); //neu sai thi in ra kq nay
	//}            
//char : kiem tra ki tu in hoa , thuong , chua cai , thuong sang hoa , hoa sang thuong     A-Z : 65-90   a-z: 97-122   0-9  : 48-57 
// de doi thuong sang hoa va nguoc lai thi cong tru 32kitu
//	    printf("hi cac cau");
//	    printf("hheheheh");
        //int a, b;
		//scanf("%d",&a ,&b);
		//if( (a&&b) % 2);
		//printf(" in ra ket qua ");
		//char kitu;
		//scanf("%c",&kitu );
		//if ( (kitu>=65 && kitu<=90 )){
		//	kitu +=33 ;
		//printf("%c",kitu);              //PI TRONG c ki hieu la M_PI
		long long  n;
		scanf("%lld",&n);
		long long Sn=n*(n+1)/2;
		if ((n>=0) && (n<=100000000)){
			printf("%lld",Sn);
		}
		else{
			printf(" co cai nit");
		}
		
	return 0;
}
