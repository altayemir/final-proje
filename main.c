
/*
1-BAÞLA
2- kiþi kütüphaneye üyemi 
   evetse 12.adýma geç
   hayýrsa 3.adýma geç
3-kütüphanenin web sitesine gir
4-üye ol kýsmýna týkla
5-çýkan formu eksiksiz doldur
6 ADINI VE SOY ADINI TC NÝ TEL NO NU GMAÝL ÝNÝ OTURGUÐUN YERÝ gir
7-tamam diyip doðrulama kodu al
8-doðrulama kodu telefona mý gönderilsin	
	evetse 10.adýma geç
	hayýrsa 9.adýma geç
9- gömaile doðrulma kodu göndert
10- gelen kodu gir ve tamama týkla
11-üye olma iþlemini bitir
12-kütüphane görevlisinin yanýna git
13-istediðin  kitabýn olup olmadýðýný sor
    varsa 14.adýma geç
    yoksa 18.adýme geç
14-kitabýn raf nosunu ve türünü öðren
15-kitabý al ve görevlinin yanýna geri dön
16-kitabýn barkodunu okut
17-ödünç alma iþlemini bitir ve kütüphaneden ayrýl
18-BÝTÝR 	*/
		
#include <stdio.h>
#include <string.h>


int uyeKontrol();
void uyeOl();
void kitapIslemleri();


int main() {
    int uyeMi;

    printf("KUTUPHANE SISTEMINE HOSGELDINIZ\n");

    uyeMi = uyeKontrol();

    if (uyeMi == 0) {
        uyeOl();
    }

    kitapIslemleri();

    printf("\nIslem basariyla tamamlandi.\n");
    return 0;
}


int uyeKontrol() {
    int secim;

    printf("\nKutuphaneye uye misiniz?\n");
    printf("1 - Evet\n");
    printf("0 - Hayir\n");
    printf("Seciminiz: ");
    scanf("%d", &secim);

    return secim;
}


void uyeOl() {
    FILE *dosya;
    char ad[30], soyad[30], tc[12], tel[15], mail[40], adres[50];
    int dogrulama;

    dosya = fopen("uyeler.txt", "a");

    if (dosya == NULL) {
        printf("Dosya acilamadi!\n");
        return;
    }

    printf("\n--- UYE OLMA ---\n");

    printf("Ad: ");
    scanf("%s", ad);

    printf("Soyad: ");
    scanf("%s", soyad);

    printf("TC: ");
    scanf("%s", tc);

    printf("Telefon: ");
    scanf("%s", tel);

    printf("Mail: ");
    scanf("%s", mail);

    printf("Adres: ");
    scanf("%s", adres);

    printf("\nDogrulama kodu nereye gitsin?\n");
    printf("1 - Telefon\n");
    printf("2 - Mail\n");
    printf("Secim: ");
    scanf("%d", &dogrulama);

    fprintf(dosya, "Ad: %s Soyad: %s TC: %s Tel: %s Mail: %s Adres: %s\n",
            ad, soyad, tc, tel, mail, adres);

    fclose(dosya);

    printf("Uye olma tamamlandi ve kaydedildi.\n");
}


void kitapIslemleri() {
    FILE *dosya;
    int kitaplar[3][2] = {
        {101, 1},
        {102, 0},
        {103, 1}
    };

    int barkod, i, bulundu = 0;

    dosya = fopen("odunc.txt", "a");

    if (dosya == NULL) {
        printf("Dosya acilamadi!\n");
        return;
    }

    printf("\n--- KITAP LISTESI ---\n");
    printf("101 - Roman (Var)\n");
    printf("102 - Hikaye (Yok)\n");
    printf("103 - Bilim (Var)\n");

    printf("\nAlmak istediginiz kitap barkodunu girin: ");
    scanf("%d", &barkod);

    for (i = 0; i < 3; i++) {
        if (kitaplar[i][0] == barkod && kitaplar[i][1] == 1) {
            bulundu = 1;
            break;
        }
    }

    if (bulundu == 1) {
        printf("Kitap bulundu ve odunc alindi.\n");
        fprintf(dosya, "Barkod %d numarali kitap odunc alindi.\n", barkod);
    } else {
        printf("Kitap kutuphanede yok.\n");
        fprintf(dosya, "Barkod %d bulunamadi.\n", barkod);
    }

    fclose(dosya);
}

    
    
    
    
    
    
    
    
    
    

 	
	

