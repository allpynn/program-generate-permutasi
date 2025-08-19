#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

int hasil;

int faktorial(int nilai){
	hasil=nilai;
	while(nilai>1){
		hasil=hasil*(nilai-1);
		nilai=nilai-1;
	}
	return hasil;
}
int main(){
	int p,nq,max,x,i,j,n,k,r,s,tr,no;
	int a[100];
	div_t xx;
	
	for(i=0;i<100;i++){
		a[i]=0;
	}
	//tampilan pembuka
	printf("==================================\n");
	printf("    PROGRAM GENERATE PERMUTASI    \n");
	printf("==================================\n");
	printf("Oleh Alvin Khoirul R.\n\n");
	
	//input nilai n (jumlah data max 100)
	printf("Masukkan Nilai n: ");
	scanf("%d",&n);
	
	//input data ke dalam array
	for(i=1;i<=n;i++){
		printf("Masukkan Nilai himpunan a[%d] : ",i);
		scanf("%d",&a[i]);
	}
	
	//input nilai r
	printf("Nilai r : ");
	scanf("%d",&tr);
	
	//hitung nilai permutasi
	p=faktorial(n);
	nq=faktorial(n-tr);
	if(nq==0)
	   nq = 1;
	max=p/nq;
	printf("Nilai Permutasi : %d\n",max);
	printf("Tekan ENTER untuk melihat hasil generate Permutasi...\n");
	getche();
	
	//me-generate permutasi dengan algoritma generate next-permutation
	no=1;//variabel untuk menampilkan nomor
	
	for(x=1;x<=max;x++){
		printf("%3d. ",no);
		for(i=1;i<=tr;i++)
			printf("%d ",a[i]);
		printf("\n");
		no++;
		
		j=n-1;
		while(a[j]>a[j+1])
			j=j-1;
			
		k=n;
		while(a[j]>a[k])
			k=k-1;
			
		//tukar aj dan ak
		int temp=a[k];
		a[k]=a[j];
		a[j]=temp;
		
		r=n;
		s=j+1;
		while(r>s){
			//tukar ar dan as
			temp=a[r];
			a[r]=a[s];
			a[s]=temp;
			r=r-1;
			s=s+1;
		}
	}
	return 0;
}
