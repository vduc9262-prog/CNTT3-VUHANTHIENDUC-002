#include <stdio.h>
int main(){
	int n; 
	int array [100];
	int choice;
	int count=0;
	printf ("-------------MENU-------------- \n ");
	printf ("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	printf ("2.In ra cac gia tri cac phan tu trong mang\n ");
	printf ("3.In ra cac so la so hoan hao co trong mang\n");
	printf ("4.Tim gia tri lon nhat trong mang\n ");
	printf ("5.Them moi mot phan tu vao dau mang\n");
	printf ("6.Xoa phan tu tai mot vi tri cu the\n");
	printf ("7.Sap xep mang theo thu tu giam dan\n");
	printf ("8.Tim kiem va hien thi vi tri cua 1 phan tu (phan tu tim kiem do nguoi dung nhap vao,su dung thuat toan Linear Search)\n");
	printf ("9.In mang sao cho toan bo so chan dung truoc, so le dung sau nhung khong lam thay doi thu tu cac so chan le ban dau \n");
	printf ("10.Sap xep mang theo thu tu nguoc lai \n");
	printf ("chon chuc nang : \n");
	scanf ("%d",&n);
	
	while (n<1 && n<=10){
		printf ("loi cu phap ");
		printf ("chon chuc nang ");
		scanf ("%d",&n);	
	}
	 while (n<1 || n>10 ){
	 	printf ("loi cu phap,vui long nhap lai : ");
	 	scanf ("%d",&n);
	 }
	switch (n){
		case 1:
				printf ("Nhap so phan tu cua mang: %d");
				scanf ("%d",&n);
			for (int i=0; i<n; i++){
				printf ("array[%d]= %d",i);
				scanf ("%d",array[i]);
	printf ("-------------MENU-------------- \n ");
    printf ("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	printf ("2.In ra cac gia tri cac phan tu trong mang\n ");
	printf ("3.In ra cac so la so hoan hao co trong mang\n");
	printf ("4.Tim gia tri lon nhat trong mang\n ");
	printf ("5.Them moi mot phan tu vao dau mang\n");
	printf ("6.Xoa phan tu tai mot vi tri cu the\n");
	printf ("7.Sap xep mang theo thu tu giam dan\n");
	printf ("8.Tim kiem va hien thi vi tri cua 1 phan tu (phan tu tim kiem do nguoi dung nhap vao,su dung thuat toan Linear Search)\n");
	printf ("9.In mang sao cho toan bo so chan dung truoc, so le dung sau nhung khong lam thay doi thu tu cac so chan le ban dau \n");
	printf ("10.Sap xep mang theo thu tu nguoc lai \n");
	printf ("chon chuc nang : \n");
	scanf ("%d",&n);
	    while (n<1 || n>10 ){
	 	printf ("loi cu phap,vui long nhap lai : ");
	 	scanf ("%d",&n);}
	  }  
	break;
				
	 case 2:
	    	printf("cac gia tri trong mang la:  ");
	    	for (int i=0; i < n;i++){
	    	printf ("%d",array[i]);}
	     break;
	    case 3:
	    	break;
	    case 4:
	    	printf ("cac gia tri lon nhat la:");
	    	for(int i=0; i<n; i++){
	    		if(array[i]> max){
	    			sinarray [i];
				}
	    		printf ("%d",sin[i]);
			}
			break;
	    case 5:
	    	int k;
	    	printf ("nhap vi tri muon them phan tu :");
	    	scanf ("%d",&k);
	    	
	    	int o;
	    	printf("nhap phan tu ban muon them: ");
	    	scanf ("%d",&o);
	    	
	    	for (int i=a-1;i>k;i--){
	    		printf ("%d",i);
	    		
	    		
			}
	    	break;
        case 6:
        	int c;
        	printf ("Nhap vi nhi ma ban can xoa :");
        	scanf ("%d",&c);
        	for (int i=c;i<n-1;i--){
        		array[i]=array [i+1];
        		
        	array(k)=c;
        	++n;
			}
			break;
        case 7:
        	break;
        	
        case 8:
        	break;
        case 9:
        	break;
        case 10:
        	break;
	}
	
	 
	
	
	
	
	
	
	
	return 0;
}
