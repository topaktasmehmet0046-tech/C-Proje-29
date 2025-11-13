#include <stdio.h>

int main()
{
	int saat;
	int bisiklettipi;
	int kask;
	int fiyat;
	
	printf("Kullanmak istediginiz bisikleti seciniz: (1:dag bisikleti   2:sehir bisikleti   3:elektrikkli bisiklet) \n");
	scanf("%d", &bisiklettipi);
	
	if(bisiklettipi<1 || bisiklettipi>3){
		printf("lutfen dogru degerler giriniz...");
		
		return 0;
	}
	
	printf("Kac saat kullanacaksiniz: (sadece tam saatler)\n");
	scanf("%d", &saat);
	
	printf("Kask ister msisiniz (1: evet   0: hayir)\n");
	scanf("%d", &kask);
	
		if(kask<0 || kask>1){
		printf("lutfen dogru degerler giriniz...");
		
		return 0;
	}
	
	if(bisiklettipi==1 & kask==1 ){
		fiyat = 75 * saat + 30;
		printf("%d saat kullanacaksiniz\n", saat);	
		printf("Sectiginiz bisiklet dag bislkleti ve kask istiyorsunuz.\n");		
        printf("Toplam fiyat: %d", fiyat);
	}
		if(bisiklettipi==1 & kask==0 ){
		fiyat = 75 * saat;
		
		printf("%d saat kullanacaksiniz\n", saat);	
		printf("Sectiginiz bisiklet dag bislkleti ve kask istemiyorsunuz.\n");		
        printf("Toplam fiyat: %d", fiyat);
	}
		if(bisiklettipi==2 & kask==1 ){
		fiyat = 50 * saat + 30;
		
		printf("%d saat kullanacaksiniz\n", saat);
		printf("Sectiginiz bisiklet sehir bisikleti ve kask istiyorsunuz.\n");
        printf("Toplam fiyat: %d", fiyat);
	}
		if(bisiklettipi==2 & kask==0 ){
		fiyat = 50 * saat;
		
		printf("%d saat kullanacaksiniz\n", saat);	
		printf("Sectiginiz bisiklet sehir bisikleti ve kask istemiyorsunuz.\n");		
        printf("Toplam fiyat: %d", fiyat);
	}
		if(bisiklettipi==3 & kask==1 ){
		fiyat = 200 * saat + 30;
	
		printf("%d saat kullanacaksiniz\n", saat);
	    printf("Sectiginiz bisiklet elektrikli bisiklet ve kask istiyorsunuz.\n");
        printf("Toplam fiyat: %d", fiyat);
	}
		if(bisiklettipi==3 & kask==0 ){
		fiyat = 200 * saat;
		
		printf("%d saat kullanacaksiniz\n", saat);
		printf("Sectiginiz bisiklet elektrikli bisiklet ve kask istemiyorsunuz.\n");
        printf("Toplam fiyat: %d", fiyat);
	}
	
	return 0;
}