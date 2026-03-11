#include <iostream>
using namespace std;
main(){
/*string pais="";
	cout<<"ingresa el pais:";
	cin>>pais;
	if(pais=="guatemala"){
		cout<<"yo soy de "<<pais<<"mi pais"<<endl;
	}else{
		cout<<pais<<endl;
	}
	
	
	char lapiz,lapicero,cuaderno;
	cout<<"traer lapiz (s/n):";
	cin>>lapiz;
	cout<<"traer lapicero (s/n):";
	cin>>lapicero;
	cout<<"trae cuaderno (s/n):",
	cin>>cuaderno;
	
	if((lapiz=='s' || lapicero=='s' )&& cuaderno=='s'){
		cout<<"ingresa"<<endl;
				
	}else{
		cout<<"lo siento no puede ingresar"<<endl;
	}
	
	
	int num=0;
	cout<<"ingresa numero:";
	cin>>num;
	if ((num%2)==0){
		cout<<"par"<<endl;
	}else{
		cout<<"impar"<<endl;
	
	}
	
	
		int n1=0,n2=0,n3=0,promedio=0;
	cout<<"ingreas una nota 1:";
	cin>>n1;
	cout<<"ingresa una nota 2:";
	cin>>n2;
	cout<<"ingresa una nota 3:";
	cin>>n3;
	promedio = (n1+n2+n3) / 3;
	string mensaje="";
	mensaje = promedio>=61 ? "aprobado" : "reprobado";
	cout<<"su promedio es de"<<promedio<<"por lo tanto"<<mensaje<<endl;
	
	if(promedio>=0 && promedio<61){
		cout<<"mala nota"<<endl;	
	}
	if(promedio>=61 && promedio<81){
		cout<<"buena nota"<<endl;
	}
	if(promedio>=81){
		cout<<"exelente nota"<<endl;
	}*/
	
	
	int codigo=0;
	cout<<"ingresa codigo de area:";
	cin>>codigo;
	switch(codigo){
		case 501 :cout<<"belice"<<endl;
			break; 
		case 502 :cout<<"guatemala"<<endl;
			break;
	    case 503 :cout<<"el salvador"<<endl;
			break;
		case 504 :cout<<"honduras"<<endl;
			break;
		case 505 :cout<<"nicaragua"<<endl;
			break;	
		case 506 :cout<<"costa rica"<<endl;
			break;
		case 507 :cout<<"panama"<<endl;
			break;				
			default:
				cout<<"este codigo no es de centroamerica"<<endl;
	}
	system("pause");
}
