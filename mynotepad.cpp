#include "mynotepad.h"
#include "./ui_mynotepad.h"

myNotepad::myNotepad(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::myNotepad)
{
    ui->setupUi(this);

    this->setCentralWidget(ui->textEdit);
}

myNotepad::~myNotepad()
{
    delete ui;
}

void myNotepad::on_actionNew_triggered()
{
    currentFile.clear();
    ui->textEdit->setText(QString());
}

void myNotepad::on_actionOpen_triggered()
{
    QString fileName = QFileDialog::getOpenFileName(this, "Open the file");
    QFile file(fileName);
    currentFile = fileName;
    if(!file.open(QIODevice::ReadOnly | QFile::Text)){
        QMessageBox::warning(this, "Warning", "Cannot open file : " + file.errorString());
        return;
    }
    setWindowTitle(fileName);
    QTextStream in(&file);
    QString text = in.readAll();
    ui->textEdit->setPlainText(text);
    file.close();
}

void myNotepad::on_actionSaveAs_triggered()
{
    QString fileName = QFileDialog::getSaveFileName(this, "Save as");
    QFile file(fileName);
    if(!file.open(QFile::WriteOnly | QFile::Text)){
        QMessageBox::warning(this, "Warning", "Cannot save file : " + file.errorString());
        return;
    }
    currentFile = fileName;
    setWindowTitle(fileName);
    QTextStream out(&file);
    QString text = ui->textEdit->toPlainText();
    out << text;
    file.close();
}

void myNotepad::on_actionPrint_triggered()
{
    QPrinter printer;
    printer.setPrinterName("Printer Name");
    QPrintDialog pDialog(&printer, this);
    if(pDialog.exec() == QDialog::Rejected){
        QMessageBox::warning(this, "Warning", "Cannot Access Printer");
    }
    ui->textEdit->print(&printer);
}

void myNotepad::on_actionExit_triggered()
{
    QApplication::quit();
}

void myNotepad::on_actionCopy_triggered()
{
    ui->textEdit->copy();
}

void myNotepad::on_actionPaste_triggered()
{
    ui->textEdit->paste();
}

void myNotepad::on_actionCut_triggered()
{
    ui->textEdit->cut();
}

void myNotepad::on_actionUndo_triggered()
{
    ui->textEdit->undo();
}

void myNotepad::on_actionRedo_triggered()
{
    ui->textEdit->redo();
}
