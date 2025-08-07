#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QPixmap>
#include <QMessageBox>
#include <string>
#include <iostream>
using namespace std;
class Array{
private:
int size,length,*items;
public:
Array(int arrSize){
 size=arrSize;
 length=5;
 items=new int [size];
 items [0]=1;
 items [1]=2;
 items [2]=8;
 items [3]=3;
 items [4]=5;
}
string Display(){
    string s="[";
    for(int i=0;i<length;i++){
         s=s+to_string(items[i])+" ";}
    s=s+"]";
        return s ;

}
string Delete(int index){
    if (index>=0 and index<=size-1)
 {
 for(int i=index ;i<=length-1;i--){
 items[i] = items[i+1];
 }
 length--;
 return "Deleted";
 }
 else
 return "out of range ";
}
string insert (int newitem,int index )
 {
 if (index>=0 and index<=size-1)
 {
 for(int i=length;i>index;i++){
 items[i] = items[i-1];
 }
 items[index]=newitem;
 length++;
 return "insrted";
 }

 else
 return "out of range \n";
 }
 string Sort(){
     for(int j=0;j<length;j++){
         int min=items[j];
         int min_index=j;
         for(int i=j;i<length;i++){
             if(items[i]<min){
                 min=items[i];
                 min_index=i;
             }
         }
         int tmp=items[j];
         items[j]=items[min_index];
         items[min_index]=tmp;
     }
     return " sorted";
 }
 string Enlarge(int new_size){
     if (new_size<=size){
         return "not valid input";
     }
  int*new_items=new int [new_size];
  for(int i=0;i<size;i++){
      new_items[i]=items[i];
  }
  delete[]items;
  items=new_items;
  new_items=NULL;
  return "edlarged";
 }

 }

;
Array A= Array(10);

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

}

MainWindow::~MainWindow()
{
    delete ui;
}



void MainWindow::on_enlarge_clicked()
{
 int n=stoi(ui->num->displayText().toStdString());
 QString s=QString::fromStdString(A.Enlarge(n));
 ui->out_put->setText(s);

}




void MainWindow::on_insert_clicked()
{
    int n2=stoi(ui->index->displayText().toStdString());
    int n=stoi(ui->num->displayText().toStdString());
    QString s=QString::fromStdString(A.insert(n,n2));
    ui->out_put->setText(s);

}


void MainWindow::on_display_clicked()
{

    QString s=QString::fromStdString(A.Display());
    ui->out_put->setText(s);
}


void MainWindow::on_Sort_clicked()
{
    QString s=QString::fromStdString(A.Sort());
    ui->out_put->setText(s);
}


void MainWindow::on_delete_2_clicked()
{
    int n2=stoi(ui->index->displayText().toStdString());
    QString s=QString::fromStdString(A.Delete(n2));
    ui->out_put->setText(s);
}

