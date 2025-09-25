#include <iostream>
using namespace std;

class Brazo{
private:
        double x,y,z;
        bool Agarre;
public:
        double x_ini=0, y_ini=0, z_ini=0;
        bool Agarre = false;
        double BrazoRobotico::getX(){
                return x;}
        double BrazoRobotico::getY(){
                return y;}
        double BrazoRobotico::getZ(){
                return z;}
        bool BrazoRobotico::getAgarre(){
                return Agarre;}
        void BrazoRobotico::coger(){
                Agarre = true;}
        void BrazoRobotico::soltar(){
                Agarre = false;}
        void BrazoRobotico::mover(double x_dest, double y_dest, double z_dest){
		x = x_dest;
		y = y_dest;
		z = z_dest;
	};

