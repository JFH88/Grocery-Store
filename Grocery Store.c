#include <stdio.h>

//Jeffrey Ferdinand Hartono
//2702221936

struct date
{
	int bulan;
	int tahun;
};

struct grocery
{
	char name[20];
	float cost;
	char category;
};

struct meat
{
	char type; //R for red meat, P for poultry, F for fish
	struct date packaging; //date of packaging
	struct date expiration; //expiration date
};

struct produce
{
	char type; //F for fruit, V for vegetables
	struct date received; //date received
};

struct dairy
{
	struct date expiration; //expiration date
};

struct canned
{
	struct date expiration; //expiration date, month and year only
	int aisleNumber;
	char aisleSide; //A or B
};

struct nonfood
{
	char category; //C for cleaning product, P for pharmacy, O for other
	int aisleNumber;
	char aisleSide; //A or B
};

struct meat daging;
struct produce produk;
struct dairy dairi;
struct canned kaleng;
struct nonfood lainnya;

void infoTambahan(char kategori);
void printTambahan(char kategori);
void printBulan(char kategori);

int main()
{
	struct grocery barang;
	printf("Input the good's name: ");
	fflush(stdin);
	scanf("%[^\n]", barang.name);
	printf("Input the cost: ");
	fflush(stdin);
	scanf("%f", &barang.cost);
	while(barang.cost<0)
	{
		printf("Please input a positive value for cost: ");
		fflush(stdin);
		scanf("%f", &barang.cost);
	}
	printf("Input the category: ");
	fflush(stdin);
	scanf("%c", &barang.category);
	while(barang.category != 'M' && barang.category != 'P' && barang.category != 'D' && barang.category != 'C' && barang.category != 'N')
	{
		printf("Please input character M or P or D or C or N: ");
		fflush(stdin);
		scanf("%c", &barang.category);
	}
	infoTambahan(barang.category);
	printf("The %s costs %f cents, ", barang.name, barang.cost);
	printTambahan(barang.category);
	return 0;
}

void infoTambahan(char kategori)
{
	switch(kategori)
	{
		case 'M':
			printf("Input the meat type: ");
			fflush(stdin);
			scanf("%c", &daging.type);
			while(daging.type != 'R' && daging.type != 'P' && daging.type != 'F')
			{
				printf("Please input character R or P or F: ");
				fflush(stdin);
				scanf("%c", &daging.type);
			}
			printf("Input the number month of the packaging: ");
			fflush(stdin);
			scanf("%d", &daging.packaging.bulan);
			while(daging.packaging.bulan<1 || daging.packaging.bulan>12)
			{
				printf("Please input number of month between 1 and 12: ");
				fflush(stdin);
				scanf("%d", &daging.packaging.bulan);
			}
			printf("Input the number year of the packaging: ");
			fflush(stdin);
			scanf("%d", &daging.packaging.tahun);
			while(daging.packaging.tahun<1000 || daging.packaging.tahun>9999)
			{
				printf("Please provide 4 number for the year: ");
				fflush(stdin);
				scanf("%d", &daging.packaging.tahun);
			}
			printf("Input the number month of the expiration: ");
			fflush(stdin);
			scanf("%d", &daging.expiration.bulan);
			while(daging.expiration.bulan<1 || daging.expiration.bulan>12)
			{
				printf("Please input number of month between 1 and 12: ");
				fflush(stdin);
				scanf("%d", &daging.expiration.bulan);
			}
			printf("Input the number year of the expiration: ");
			fflush(stdin);
			scanf("%d", &daging.expiration.tahun);
			while(daging.expiration.tahun<1000 || daging.expiration.tahun>9999)
			{
				printf("Please provide 4 number for the year: ");
				fflush(stdin);
				scanf("%d", &daging.expiration.tahun);
			}
			break;
		case 'P':
			printf("Input the product type: ");
			fflush(stdin);
			scanf("%c", &produk.type);
			while(produk.type != 'F' && produk.type != 'V')
			{
				printf("Please input character F or V: ");
				fflush(stdin);
				scanf("%c", &produk.type);
			}
			printf("Input the number month, the product received: ");
			fflush(stdin);
			scanf("%d", &produk.received.bulan);
			while(produk.received.bulan<1 || produk.received.bulan>12)
			{
				printf("Please input number of month between 1 and 12: ");
				fflush(stdin);
				scanf("%d", &produk.received.bulan);
			}
			printf("Input the number year, the product received: ");
			fflush(stdin);
			scanf("%d", &produk.received.tahun);
			while(produk.received.tahun<1000 || produk.received.tahun>9999)
			{
				printf("Please provide 4 number for the year: ");
				fflush(stdin);
				scanf("%d", &produk.received.tahun);
			}
			break;
		case 'D':
			printf("Input the number month of the expiration: ");
			fflush(stdin);
			scanf("%d", &dairi.expiration.bulan);
			while(dairi.expiration.bulan<1 || dairi.expiration.bulan>12)
			{
				printf("Please input number of month between 1 and 12: ");
				fflush(stdin);
				scanf("%d", &dairi.expiration.bulan);
			}
			printf("Input the number year of the expiration: ");
			fflush(stdin);
			scanf("%d", &dairi.expiration.tahun);
			while(dairi.expiration.tahun<1000 || dairi.expiration.tahun>9999)
			{
				printf("Please provide 4 number for the year: ");
				fflush(stdin);
				scanf("%d", &dairi.expiration.tahun);
			}
			break;
		case 'C':
			printf("Input the number month of the expiration: ");
			fflush(stdin);
			scanf("%d", &kaleng.expiration.bulan);
			while(kaleng.expiration.bulan<1 || kaleng.expiration.bulan>12)
			{
				printf("Please input number of month between 1 and 12: ");
				fflush(stdin);
				scanf("%d", &kaleng.expiration.bulan);
			}
			printf("Input the number year of the expiration: ");
			fflush(stdin);
			scanf("%d", &kaleng.expiration.tahun);
			while(kaleng.expiration.tahun<1000 || kaleng.expiration.tahun>9999)
			{
				printf("Please provide 4 number for the year: ");
				fflush(stdin);
				scanf("%d", &kaleng.expiration.tahun);
			}
			printf("Input aisle's number: ");
			fflush(stdin);
			scanf("%d", &kaleng.aisleNumber);
			while(kaleng.aisleNumber<=0)
			{
				printf("Please input positive number for aisle number: ");
				fflush(stdin);
				scanf("%d", &kaleng.aisleNumber);
			}
			printf("Input aisle's side: ");
			fflush(stdin);
			scanf("%c", &kaleng.aisleSide);
			while(kaleng.aisleSide != 'A' && kaleng.aisleSide != 'B')
			{
				printf("Please input aisle's side (A or B): ");
				fflush(stdin);
				scanf("%c", &kaleng.aisleSide);
			}
			break;
		case 'N':
			printf("Input the category: ");
			fflush(stdin);
			scanf("%c", &lainnya.category);
			while(lainnya.category != 'C' && lainnya.category != 'P' && lainnya.category != 'O')
			{
				printf("Please input character C or P or O: ");
				fflush(stdin);
				scanf("%c", &lainnya.category);
			}
			printf("Input aisle's number: ");
			fflush(stdin);
			scanf("%d", &lainnya.aisleNumber);
			while(lainnya.aisleSide != 'A' && lainnya.aisleSide != 'B')
			{
				printf("Please input aisle's side (A or B): ");
				fflush(stdin);
				scanf("%c", &lainnya.aisleSide);
			}
			printf("Input aisle's side: ");
			fflush(stdin);
			scanf("%c", &lainnya.aisleSide);
			while(lainnya.aisleSide != 'A' && lainnya.aisleSide != 'B')
			{
				printf("Please input aisle's side (A or B): ");
				fflush(stdin);
				scanf("%c", &lainnya.aisleSide);
			}
			break;
		default: printf("Can't read the code. Make sure to type the correct type with capital letter\n");
	}
}

void printBulan(char kategori)
{
	switch(kategori)
	{
		case 1:
			printf("January");
			break;
		case 2:
			printf("February");
			break;
		case 3:
			printf("March");
			break;
		case 4:
			printf("April");
			break;
		case 5:
			printf("May");
			break;
		case 6:
			printf("June");
			break;
		case 7:
			printf("July");
			break;
		case 8:
			printf("August");
			break;
		case 9:
			printf("September");
			break;
		case 10:
			printf("October");
			break;
		case 11:
			printf("November");
			break;
		case 12:
			printf("December");
			break;
	}
}

void tipeDaging(char tipe)
{
	switch(tipe)
	{
		case 'R':
			printf("Meat type red meat, ");
			break;
		case 'P':
			printf("Meat type poultry, ");
			break;
		case 'F':
			printf("Meat type fish, ");
			break;
	}
}

void tipeProduk(char tipe)
{
	switch(tipe)
	{
		case 'F':
			printf("Product type fruit, ");
			break;
		case 'V':
			printf("Product type vegetable, ");
			break;
	}
}

void kategoriLain(char tipe)
{
	switch(tipe)
	{
		case 'C':
			printf("Nonfoods type cleaning product, ");
			break;
		case 'P':
			printf("Nonfoods type pharmacy, ");
			break;
		case 'O':
			printf("Nonfoods type other, ");
			break;
	}
}

void printTambahan(char kategori)
{
	switch(kategori)
	{
		case 'M':
			tipeDaging(daging.type);
			printf("packaged in ");
			printBulan(daging.packaging.bulan);
			printf(" of %d, expires in ", daging.packaging.tahun);
			printBulan(daging.expiration.bulan);
			printf(" of %d", daging.expiration.tahun);
			break;
		case 'P':
			tipeProduk(produk.type);
			printf("received in ");
			printBulan(produk.received.bulan);
			printf(" of %d", produk.received.tahun);
			break;
		case 'D':
			printf("expires in ");
			printBulan(dairi.expiration.bulan);
			printf(" of %d", dairi.expiration.tahun);
			break;
		case 'C':
			printf("expires in ");
			printBulan(kaleng.expiration.bulan);
			printf(" of %d, displayed in aisle %d side %c", kaleng.expiration.tahun, kaleng.aisleNumber, kaleng.aisleSide);
			break;
		case 'N':
			kategoriLain(lainnya.category);
			printf("displayed in aisle %d side %c", lainnya.aisleNumber, lainnya.aisleSide);
			break;
	}
}
