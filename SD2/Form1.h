#pragma once
#include "Studentas.h"
#include <vcclr.h>

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	
	
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			//TextBox1 (Duomenys) Antraštė
			InitializeComponent();
			textBoxTextEdit->ReadOnly = true;
			labelAntraste->Font = textBoxTextEdit->Font;
			labelAntraste->Text = FormatuotiEilute(
				L"Vardas", L"Pavardė", L"Balai", L"Egzaminas");
			System::String^ nrAntraste = L"Eil. Nr.";
			labelAntraste->Text = nrAntraste->PadRight(10) + labelAntraste->Text;
		
			labelRezultatuAntraste->Font = textBoxRezultatai->Font;
			labelRezultatuAntraste->Text = FormatuotiRezultatuEilute(
				L"Eil. Nr.", L"Vardas", L"Pavardė", L"Gal. (vid.)", L"Gal. (med.)");
			studentai = new std::vector<studentas>();
		}

		//TextBox2 (Rezultatai) antraštė
	private: System::String^ FormatuotiRezultatuEilute(
		System::String^ nr, System::String^ vardas, System::String^ pavarde,
		System::String^ pagalVidurki, System::String^ pagalMediana)
	{
		return nr->PadRight(9) + L" "
			+ vardas->PadRight(12) + L" "
			+ pavarde->PadRight(14) + L" "
			+ pagalVidurki->PadRight(13) + L" "
			+ pagalMediana;

		
	}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			this->!Form1();
			if (components)
			{
				delete components;
			}
		}

		!Form1()
		{
			delete studentai;
			studentai = nullptr;
		}

	// Bendras formos sąrašas, kurį papildo įvedimas ir failo atidarymas.
	private: std::vector<studentas>* studentai;

	private: System::Windows::Forms::TextBox^ textBoxTextEdit;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::Button^ buttonZoomUp;
	private: System::Windows::Forms::Button^ buttonZoomDown;
	private: System::String^ failo_vardas;
	private: System::Windows::Forms::MenuStrip^ menuStrip3;
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem2;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem3;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem4;
	private: System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem5;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::TextBox^ textBoxSurname;
	private: System::Windows::Forms::TextBox^ textBoxSem;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBoxExam;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ buttonInput;
	private: System::Windows::Forms::Label^ labelAntraste;
	private: System::Windows::Forms::Button^ buttonDelete_Click;
	private: System::Windows::Forms::TextBox^ textBoxName;
	private: System::Windows::Forms::TextBox^ textBoxRezultatai;
	private: System::Windows::Forms::Button^ buttonSkaiciuoti;
	private: System::Windows::Forms::Label^ labelRezultatuAntraste;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::ToolStripMenuItem^ saveAsResultToolStripMenuItem;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialogRezultatai;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
	private: System::ComponentModel::IContainer^ components;


	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->textBoxTextEdit = (gcnew System::Windows::Forms::TextBox());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->buttonZoomUp = (gcnew System::Windows::Forms::Button());
			this->buttonZoomDown = (gcnew System::Windows::Forms::Button());
			this->menuStrip3 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveAsResultToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem5 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->textBoxSurname = (gcnew System::Windows::Forms::TextBox());
			this->textBoxSem = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBoxExam = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->buttonInput = (gcnew System::Windows::Forms::Button());
			this->labelAntraste = (gcnew System::Windows::Forms::Label());
			this->buttonDelete_Click = (gcnew System::Windows::Forms::Button());
			this->textBoxName = (gcnew System::Windows::Forms::TextBox());
			this->textBoxRezultatai = (gcnew System::Windows::Forms::TextBox());
			this->buttonSkaiciuoti = (gcnew System::Windows::Forms::Button());
			this->labelRezultatuAntraste = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->saveFileDialogRezultatai = (gcnew System::Windows::Forms::SaveFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->menuStrip3->SuspendLayout();
			this->SuspendLayout();
			// 
			// textBoxTextEdit
			// 
			this->textBoxTextEdit->Font = (gcnew System::Drawing::Font(L"Consolas", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(186)));
			this->textBoxTextEdit->HideSelection = false;
			this->textBoxTextEdit->Location = System::Drawing::Point(310, 47);
			this->textBoxTextEdit->Multiline = true;
			this->textBoxTextEdit->Name = L"textBoxTextEdit";
			this->textBoxTextEdit->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBoxTextEdit->Size = System::Drawing::Size(490, 167);
			this->textBoxTextEdit->TabIndex = 2;
			this->textBoxTextEdit->WordWrap = false;
			this->textBoxTextEdit->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::textBoxTextEdit_MouseClick);
			this->textBoxTextEdit->TextChanged += gcnew System::EventHandler(this, &Form1::textBox1_TextChanged);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// buttonZoomUp
			// 
			this->buttonZoomUp->Location = System::Drawing::Point(806, 203);
			this->buttonZoomUp->Name = L"buttonZoomUp";
			this->buttonZoomUp->Size = System::Drawing::Size(25, 27);
			this->buttonZoomUp->TabIndex = 3;
			this->buttonZoomUp->Text = L"+";
			this->buttonZoomUp->UseVisualStyleBackColor = true;
			this->buttonZoomUp->Click += gcnew System::EventHandler(this, &Form1::buttonZoomUp_Click);
			// 
			// buttonZoomDown
			// 
			this->buttonZoomDown->Location = System::Drawing::Point(806, 47);
			this->buttonZoomDown->Name = L"buttonZoomDown";
			this->buttonZoomDown->Size = System::Drawing::Size(25, 28);
			this->buttonZoomDown->TabIndex = 4;
			this->buttonZoomDown->Text = L"-";
			this->buttonZoomDown->UseVisualStyleBackColor = true;
			this->buttonZoomDown->Click += gcnew System::EventHandler(this, &Form1::buttonZoomDown_Click);
			// 
			// menuStrip3
			// 
			this->menuStrip3->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->fileToolStripMenuItem,
					this->helpToolStripMenuItem
			});
			this->menuStrip3->Location = System::Drawing::Point(0, 0);
			this->menuStrip3->Name = L"menuStrip3";
			this->menuStrip3->Size = System::Drawing::Size(835, 24);
			this->menuStrip3->TabIndex = 9;
			this->menuStrip3->Text = L"menuStrip3";
			this->menuStrip3->ItemClicked += gcnew System::Windows::Forms::ToolStripItemClickedEventHandler(this, &Form1::menuStrip3_ItemClicked);
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->toolStripMenuItem1,
					this->toolStripMenuItem2, this->toolStripMenuItem3, this->saveAsResultToolStripMenuItem, this->toolStripMenuItem4
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"File";
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(149, 22);
			this->toolStripMenuItem1->Text = L"Open File";
			this->toolStripMenuItem1->Click += gcnew System::EventHandler(this, &Form1::buttonOpen_Click);
			// 
			// toolStripMenuItem2
			// 
			this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
			this->toolStripMenuItem2->Size = System::Drawing::Size(149, 22);
			this->toolStripMenuItem2->Text = L"Save Data";
			this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// toolStripMenuItem3
			// 
			this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
			this->toolStripMenuItem3->Size = System::Drawing::Size(149, 22);
			this->toolStripMenuItem3->Text = L"Save As Data";
			this->toolStripMenuItem3->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// saveAsResultToolStripMenuItem
			// 
			this->saveAsResultToolStripMenuItem->Name = L"saveAsResultToolStripMenuItem";
			this->saveAsResultToolStripMenuItem->Size = System::Drawing::Size(149, 22);
			this->saveAsResultToolStripMenuItem->Text = L"Save As Result";
			this->saveAsResultToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveAsResultToolStripMenuItem_Click);
			// 
			// toolStripMenuItem4
			// 
			this->toolStripMenuItem4->Name = L"toolStripMenuItem4";
			this->toolStripMenuItem4->Size = System::Drawing::Size(149, 22);
			this->toolStripMenuItem4->Text = L"Close";
			this->toolStripMenuItem4->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->toolStripMenuItem5 });
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// toolStripMenuItem5
			// 
			this->toolStripMenuItem5->Name = L"toolStripMenuItem5";
			this->toolStripMenuItem5->Size = System::Drawing::Size(107, 22);
			this->toolStripMenuItem5->Text = L"About";
			this->toolStripMenuItem5->Click += gcnew System::EventHandler(this, &Form1::toolStripMenuItem5_Click);
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			// 
			// textBoxSurname
			// 
			this->textBoxSurname->Location = System::Drawing::Point(118, 95);
			this->textBoxSurname->Name = L"textBoxSurname";
			this->textBoxSurname->Size = System::Drawing::Size(166, 20);
			this->textBoxSurname->TabIndex = 12;
			// 
			// textBoxSem
			// 
			this->textBoxSem->Location = System::Drawing::Point(118, 146);
			this->textBoxSem->Name = L"textBoxSem";
			this->textBoxSem->Size = System::Drawing::Size(166, 20);
			this->textBoxSem->TabIndex = 13;
			// 
			// label1
			// 
			this->label1->Location = System::Drawing::Point(12, 47);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(48, 28);
			this->label1->TabIndex = 14;
			this->label1->Text = L"Vardas:";
			this->label1->Click += gcnew System::EventHandler(this, &Form1::label1_Click);
			// 
			// textBoxExam
			// 
			this->textBoxExam->Location = System::Drawing::Point(118, 194);
			this->textBoxExam->Name = L"textBoxExam";
			this->textBoxExam->Size = System::Drawing::Size(166, 20);
			this->textBoxExam->TabIndex = 15;
			// 
			// label2
			// 
			this->label2->Location = System::Drawing::Point(12, 95);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(63, 28);
			this->label2->TabIndex = 16;
			this->label2->Text = L"Pavarde:";
			this->label2->Click += gcnew System::EventHandler(this, &Form1::label2_Click);
			// 
			// label3
			// 
			this->label3->Location = System::Drawing::Point(12, 146);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(80, 28);
			this->label3->TabIndex = 17;
			this->label3->Text = L"Dalyku balai:";
			// 
			// label4
			// 
			this->label4->Location = System::Drawing::Point(12, 194);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(100, 28);
			this->label4->TabIndex = 18;
			this->label4->Text = L"Egzamino balas:";
			// 
			// buttonInput
			// 
			this->buttonInput->Location = System::Drawing::Point(15, 238);
			this->buttonInput->Name = L"buttonInput";
			this->buttonInput->Size = System::Drawing::Size(269, 23);
			this->buttonInput->TabIndex = 19;
			this->buttonInput->Text = L"Ivesti studenta";
			this->buttonInput->UseVisualStyleBackColor = true;
			this->buttonInput->Click += gcnew System::EventHandler(this, &Form1::buttonInput_Click);
			// 
			// labelAntraste
			// 
			this->labelAntraste->Location = System::Drawing::Point(307, 24);
			this->labelAntraste->Name = L"labelAntraste";
			this->labelAntraste->Size = System::Drawing::Size(493, 20);
			this->labelAntraste->TabIndex = 21;
			this->labelAntraste->Text = L"Duomenu antraste";
			this->labelAntraste->Click += gcnew System::EventHandler(this, &Form1::labelAntraste_Click);
			// 
			// buttonDelete_Click
			// 
			this->buttonDelete_Click->Location = System::Drawing::Point(651, 238);
			this->buttonDelete_Click->Name = L"buttonDelete_Click";
			this->buttonDelete_Click->Size = System::Drawing::Size(149, 23);
			this->buttonDelete_Click->TabIndex = 23;
			this->buttonDelete_Click->Text = L"Ismesti studenta is saraso";
			this->buttonDelete_Click->UseVisualStyleBackColor = true;
			this->buttonDelete_Click->Click += gcnew System::EventHandler(this, &Form1::buttonDelete_Click_Click);
			// 
			// textBoxName
			// 
			this->textBoxName->Location = System::Drawing::Point(118, 47);
			this->textBoxName->Name = L"textBoxName";
			this->textBoxName->Size = System::Drawing::Size(166, 20);
			this->textBoxName->TabIndex = 11;
			this->textBoxName->TextChanged += gcnew System::EventHandler(this, &Form1::textBoxName_TextChanged);
			// 
			// textBoxRezultatai
			// 
			this->textBoxRezultatai->Font = (gcnew System::Drawing::Font(L"Consolas", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(186)));
			this->textBoxRezultatai->HideSelection = false;
			this->textBoxRezultatai->Location = System::Drawing::Point(310, 290);
			this->textBoxRezultatai->Multiline = true;
			this->textBoxRezultatai->Name = L"textBoxRezultatai";
			this->textBoxRezultatai->ReadOnly = true;
			this->textBoxRezultatai->ScrollBars = System::Windows::Forms::ScrollBars::Both;
			this->textBoxRezultatai->Size = System::Drawing::Size(490, 183);
			this->textBoxRezultatai->TabIndex = 25;
			this->textBoxRezultatai->WordWrap = false;
			// 
			// buttonSkaiciuoti
			// 
			this->buttonSkaiciuoti->Location = System::Drawing::Point(310, 238);
			this->buttonSkaiciuoti->Name = L"buttonSkaiciuoti";
			this->buttonSkaiciuoti->Size = System::Drawing::Size(165, 23);
			this->buttonSkaiciuoti->TabIndex = 26;
			this->buttonSkaiciuoti->Text = L"Skaiciuoti ir rikiuoti rezultatus";
			this->buttonSkaiciuoti->UseVisualStyleBackColor = true;
			this->buttonSkaiciuoti->Click += gcnew System::EventHandler(this, &Form1::buttonSkaiciuoti_Click);
			// 
			// labelRezultatuAntraste
			// 
			this->labelRezultatuAntraste->AutoSize = true;
			this->labelRezultatuAntraste->Location = System::Drawing::Point(307, 267);
			this->labelRezultatuAntraste->Name = L"labelRezultatuAntraste";
			this->labelRezultatuAntraste->Size = System::Drawing::Size(93, 13);
			this->labelRezultatuAntraste->TabIndex = 27;
			this->labelRezultatuAntraste->Text = L"Rezultatu antraste";
			this->labelRezultatuAntraste->Click += gcnew System::EventHandler(this, &Form1::label5_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(806, 446);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(25, 27);
			this->button2->TabIndex = 28;
			this->button2->Text = L"+";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click_1);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(806, 290);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(25, 26);
			this->button3->TabIndex = 29;
			this->button3->Text = L"-";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click_1);
			// 
			// label6
			// 
			this->label6->Location = System::Drawing::Point(115, 24);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(120, 20);
			this->label6->TabIndex = 30;
			this->label6->Text = L"Studento duomenys:";
			this->label6->Click += gcnew System::EventHandler(this, &Form1::label6_Click);
			// 
			// saveFileDialogRezultatai
			// 
			this->saveFileDialogRezultatai->DefaultExt = L"txt";
			this->saveFileDialogRezultatai->FileName = L"rezultatai.txt";
			this->saveFileDialogRezultatai->Filter = L"Tekstiniai failai (*.txt)|*.txt";
			this->saveFileDialogRezultatai->FileOk += gcnew System::ComponentModel::CancelEventHandler(this, &Form1::saveFileDialog1_FileOk);
			// 
			// saveFileDialog1
			// 
			this->saveFileDialog1->DefaultExt = L"txt";
			this->saveFileDialog1->FileName = L"studentu_duomenys.txt";
			this->saveFileDialog1->Filter = L"Tekstiniai failai (*.txt)|*.txt";
			this->saveFileDialog1->Title = L"Išsaugoti studentų duomenis";
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(835, 490);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->labelRezultatuAntraste);
			this->Controls->Add(this->buttonSkaiciuoti);
			this->Controls->Add(this->textBoxRezultatai);
			this->Controls->Add(this->buttonDelete_Click);
			this->Controls->Add(this->labelAntraste);
			this->Controls->Add(this->buttonInput);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->textBoxExam);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBoxSem);
			this->Controls->Add(this->textBoxSurname);
			this->Controls->Add(this->textBoxName);
			this->Controls->Add(this->buttonZoomDown);
			this->Controls->Add(this->buttonZoomUp);
			this->Controls->Add(this->textBoxTextEdit);
			this->Controls->Add(this->menuStrip3);
			this->KeyPreview = true;
			this->Name = L"Form1";
			this->Text = L"SD2 - Studentai";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &Form1::Form1_KeyDown);
			this->menuStrip3->ResumeLayout(false);
			this->menuStrip3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		//Paima keturis tekstus ir grąžina vieną suformatuotą eilutę

		private: System::String^ FormatuotiEilute(
			System::String^ vardas, System::String^ pavarde,
			System::String^ balai, System::String^ egzaminas)
		{
			return vardas->PadRight(12) + L" "
				+ pavarde->PadRight(15) + L" "
				+ balai->PadRight(16) + L" "
				+ egzaminas;
		}

		//close mygtukas
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Form1::Close();
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void buttonOpen_Click(System::Object^ sender, System::EventArgs^ e) {
		openFileDialog1->Filter = L"Tekstiniai failai (*.txt)|*.txt";
		if (openFileDialog1->ShowDialog(this) != System::Windows::Forms::DialogResult::OK)
			return;

		try
		{
			auto kelias = openFileDialog1->FileName;
			auto tekstas = System::IO::File::ReadAllText(kelias);
			auto perskaityti = SkaitytiStudentus(IUtf8(tekstas));
			studentai->swap(perskaityti);
			failo_vardas = kelias;
			RodytiStudentus();
		}
		catch (const std::runtime_error& klaida)
		{
			MessageBox::Show(L"Patikrinkite duomenis failo eilutėje Nr. "
				+ IsUtf8(klaida.what()) + L".");
		}
		catch (System::Exception^ klaida)
		{
			MessageBox::Show(L"Nepavyko atidaryti failo. " + klaida->Message);
		}
	}
		   //zoom out mygtukas
private: System::Void buttonZoomDown_Click(System::Object^ sender, System::EventArgs^ e) {
	System::Drawing::Font^ sriftas = textBoxTextEdit->Font;
	float dydis = System::Math::Max(sriftas->SizeInPoints - 1.0f, 8.0f);

	textBoxTextEdit->Font = gcnew System::Drawing::Font(
		sriftas->FontFamily, dydis, sriftas->Style);
}
	   //zoom up mygtukas
private: System::Void buttonZoomUp_Click(System::Object^ sender, System::EventArgs^ e) {
	System::Drawing::Font^ sriftas = textBoxTextEdit->Font;
	float dydis = System::Math::Min(sriftas->SizeInPoints + 1.0f, 24.0f);

	textBoxTextEdit->Font = gcnew System::Drawing::Font(
		sriftas->FontFamily, dydis, sriftas->Style);	
}
	   //Didinimas ir mažinimas klaviatūra
private: System::Void Form1_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {
	if (e->Control && (e->KeyCode == Keys::Oemplus || e->KeyCode == Keys::Add))
	{
		buttonZoomUp->PerformClick();
		e->SuppressKeyPress = true;
	}
	else if (e->Control && (e->KeyCode == Keys::OemMinus || e->KeyCode == Keys::Subtract))
	{
		buttonZoomDown->PerformClick();
		e->SuppressKeyPress = true;
	}
}
	   //save as mygtukas
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	saveFileDialog1->Filter = L"Tekstiniai failai (*.txt)|*.txt";
	saveFileDialog1->DefaultExt = L"txt";

	if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		System::IO::File::WriteAllText(
			saveFileDialog1->FileName,
			textBoxTextEdit->Text);

		failo_vardas = saveFileDialog1->FileName;
	}
}
	   //save mygtukas
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
{
	if (System::String::IsNullOrEmpty(failo_vardas))
	{
		button2_Click(sender, e);
		return;
	}

	System::IO::File::WriteAllText(failo_vardas, textBoxTextEdit->Text);
}
private: System::Void menuStrip3_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
}
private: System::Void menuStrip1_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
}

private: System::Void toolStripMenuItem5_Click(System::Object^ sender, System::EventArgs^ e) {
	System::Windows::Forms::MessageBox::Show(
		this,
		L"Studentų balų skaičiuoklė\nPrograma skirta TXT failams sudaryti, redaguoti ir issaugoti.",
		L"Apie SD2"
	);
}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}

	   //Mygtukas įterpti studentą
private: System::Void buttonInput_Click(System::Object^ sender, System::EventArgs^ e) {
	
	System::String^ vardas = textBoxName->Text->Trim(); //perskaito ir patikrina vardą
	System::String^ pavarde = textBoxSurname->Text->Trim(); //perskaito ir patikrina pavarde

	if (vardas->Length == 0 || pavarde->Length == 0 //ar tuščia
		|| System::Text::RegularExpressions::Regex::IsMatch(vardas, L"\\s") //yra tarpas arba kitas tarpo simbolis
		|| System::Text::RegularExpressions::Regex::IsMatch(pavarde, L"\\s")) //yra tarpas arba kitas tarpo simbolis
	{
		System::Windows::Forms::MessageBox::Show(
			L"Įveskite vardą ir pavardę. Kiekvienam laukui skirkite po vieną žodį.");
		return;
	}

	System::String^ balai = textBoxSem->Text->Replace(L',', L' '); //kablelius pakeičia tarpais
	auto baluDalys = balai->Split(
		gcnew cli::array<System::Char>{ L' ' }, //atskiria tekstą pagal tarpus
		System::StringSplitOptions::RemoveEmptyEntries); //išmeta tuščias dalis, kurios susidaro tarp dviejų tarpų

	if (baluDalys->Length == 0)
	{
		MessageBox::Show(L"Įveskite bent vieną namų darbų balą.");
		textBoxSem->Focus();
		return;
	}

	std::vector<int> nd;

	//Paverčia kiekvieną balą skaičiumi
	for each (System::String ^ dalis in baluDalys)
	{
		int balas;
		//paversti skaičiumi nepavyko
		if (!System::Int32::TryParse(dalis, balas) || balas < 1 || balas > 10)
		{
			MessageBox::Show(L"Namų darbų balai turi būti sveikieji skaičiai nuo 1 iki 10.");
			textBoxSem->Focus();
			return;
		}

		//tinkamas - pridedamas
		nd.push_back(balas);
	}

	int egzaminas;
	//paversti skaičiumi nepavyko
	if (!System::Int32::TryParse(textBoxExam->Text, egzaminas)
		|| egzaminas < 1 || egzaminas > 10)
	{
		System::Windows::Forms::MessageBox::Show(
			L"Įveskite egzamino balą nuo 1 iki 10.");
		textBoxExam->Focus();
		return;
	}

	//Patikrina egzamino balą ir prideda studentą
	studentai->emplace_back(IUtf8(vardas), IUtf8(pavarde), nd, egzaminas); //studentas įkeliasm į vektorių!!!
	RodytiStudentus(); //Atnaujina formą

	textBoxName->Clear();
	textBoxSurname->Clear();
	textBoxSem->Clear();
	textBoxExam->Clear();
	textBoxName->Focus();
}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void labelAntraste_Click(System::Object^ sender, System::EventArgs^ e) {
}

	   //Studento panaikinimo mygtukas
private: System::Void buttonDelete_Click_Click(System::Object^ sender, System::EventArgs^ e) {
	int pradzia = textBoxTextEdit->SelectionStart;
	int ilgis = textBoxTextEdit->SelectionLength;

	if (ilgis == 0) //Tikrinama, ar tekstas pažymėtas
		return;

	//Nustatomi pažymėtų eilučių indeksai
	int indeksas = textBoxTextEdit->GetLineFromCharIndex(pradzia);
	int paskutine = textBoxTextEdit->GetLineFromCharIndex(pradzia + ilgis - 1);

	//Tikrinama, ar galima pašalinti studentą
	if (indeksas != paskutine || indeksas < 0 ||
		static_cast<std::size_t>(indeksas) >= studentai->size()) //duomenų tipo konvertavimas iš int į std::size_t
		return;

	//Studento pašalinimas iš vektoriaus
	studentai->erase(studentai->begin() + indeksas);
	RodytiStudentus(); //Studentų sąrašo atnaujinimas
}
	   //Studento pažymėjimas pelės paspaudimu
private: System::Void textBoxTextEdit_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {

		//Nustatoma paspausta eilutė
	int indeksas = textBoxTextEdit->GetLineFromCharIndex(
		textBoxTextEdit->SelectionStart);

		//Gaunamos visos teksto eilutės
	auto eilutes = textBoxTextEdit->Lines;

		//Tikrinamas eilutės indeksas
	if (indeksas < 0 || indeksas >= eilutes->Length)
		return;
		
		//Nustatoma eilutės pradžia
	int pradzia = textBoxTextEdit->GetFirstCharIndexFromLine(indeksas);
	
		//Pažymima visa studento eilutė
	if (pradzia >= 0)
		textBoxTextEdit->Select(pradzia, eilutes[indeksas]->Length);
}
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
	}

// Failo tekstą ir įvedamus vardus konvertuojame į UTF-8 C++ eilutes.
private: static std::string IUtf8(System::String^ tekstas)
{	
	//Teksto konvertavimas į baitus
	auto baitai = System::Text::Encoding::UTF8->GetBytes(tekstas);
	
	//Tikrinama, ar baitų masyvas nėra tuščias
	if (baitai->Length == 0)
		return {};

	//Baitų masyvo fiksavimas atmintyje
	pin_ptr<System::Byte> vieta = &baitai[0];
	
	//Rodyklės sukūrimas
	unsigned char* pradzia = vieta;
	
	//Eilutės sukūrimas ir grąžinimas
	return std::string(reinterpret_cast<const char*>(pradzia), baitai->Length);
}
	//Metodas konvertuoja standartinę C++ UTF-8 eilutę į .NET teksto eilutę.
private: static System::String^ IsUtf8(const std::string& tekstas)
{	
	//Tikrinama, ar tekstas nėra tuščias
	if (tekstas.empty())
		return System::String::Empty;

	//Sukuriamas baitų masyvas
	auto baitai = gcnew cli::array<System::Byte>(static_cast<int>(tekstas.size()));
	
	//Baitų kopijavimas
	System::Runtime::InteropServices::Marshal::Copy(
		System::IntPtr(const_cast<char*>(tekstas.data())), baitai, 0, baitai->Length);
	
	//Baitų konvertavimas į .NET tekstą
	return System::Text::Encoding::UTF8->GetString(baitai);
}

private: void RodytiStudentus() //Metodas, skirtas studentų vektoriaus turiniui atvaizduoti teksto laukelyje
{	
	//Sukuriamas teksto formavimo objektas
	auto tekstas = gcnew System::Text::StringBuilder();
	int numeris = 1; //Deklaruojamas studentų numeravimo kintamasis

	for (const studentas& s : *studentai) //Pereinama per studentų vektorių
	{
		std::ostringstream balai; //Sukuriamas pažymių teksto srautas
		for (int balas : s.GetPaz()) //Pereinama per studento pažymius
		{
			if (balai.tellp() > 0) //Tarpų įterpimas tarp pažymių
				balai << ' ';
			balai << balas;
		}

		//Formuojamas studento eilės numeris
		System::String^ nr = numeris.ToString() + L".";

		//Formuojama visa studento eilutė
		tekstas->AppendLine(nr->PadRight(10) + FormatuotiEilute(
			IsUtf8(s.GetVar()), IsUtf8(s.GetPav()), IsUtf8(balai.str()),
			IsUtf8(std::to_string(s.GetExam()))));
		++numeris; //Studento eilės numerio didinimas
	}
		
	textBoxTextEdit->Text = tekstas->ToString(); //Studentų atvaizdavimas teksto laukelyje
	textBoxRezultatai->Clear(); //Ankstesnių rezultatų išvalymas
}
private: System::Void textBoxName_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label6_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button2_Click_1(System::Object^ sender, System::EventArgs^ e) {
	//didinti textBoxRezultatai tekstą
	System::Drawing::Font^ sriftas = textBoxRezultatai->Font;
	float dydis = System::Math::Min(sriftas->SizeInPoints + 1.0f, 24.0f);

	textBoxRezultatai->Font = gcnew System::Drawing::Font(
		sriftas->FontFamily, dydis, sriftas->Style);
}

private: System::Void button3_Click_1(System::Object^ sender, System::EventArgs^ e) {
	//mažinti textBoxRezultatai tekstą
	System::Drawing::Font^ sriftas = textBoxRezultatai->Font;
	float dydis = System::Math::Max(sriftas->SizeInPoints - 1.0f, 8.0f);

	textBoxRezultatai->Font = gcnew System::Drawing::Font(
		sriftas->FontFamily, dydis, sriftas->Style);
}
	   //Rezultatų skaičiavimo mygtukas
private: System::Void buttonSkaiciuoti_Click(System::Object^ sender, System::EventArgs^ e) {
	if (studentai->empty()) //Tikrinama, ar studentų vektorius nėra tuščias
	{
		MessageBox::Show(L"Įveskite arba atidarykite studentų duomenis.");
		return;
	}

	// Rūšiuojame kopiją, kad viršuje liktų įvedimo tvarka.
	std::vector<studentas> surusiuoti = *studentai; //Sukuriama studentų vektoriaus kopija
	std::sort(surusiuoti.begin(), surusiuoti.end(), vardid); //Studentų vektoriaus kopijos rūšiavimas


	//Sukuriamas rezultatų teksto formavimo objektas
	auto rezultatai = gcnew System::Text::StringBuilder();
	int numeris = 1;

	//Pereinama per surūšiuotą vektorių
	for (const studentas& s : surusiuoti)
	{
		//Apskaičiuojami studento rezultatai
		double pagalVidurki = s.vidurkis();
		double pagalMediana = s.mediana();
		
		//Formuojama rezultatų eilutė
		rezultatai->AppendLine(FormatuotiRezultatuEilute(
			numeris.ToString() + L".", IsUtf8(s.GetVar()), IsUtf8(s.GetPav()),
			pagalVidurki.ToString(L"F2"), pagalMediana.ToString(L"F2")));
		++numeris; //Didinamas studento eilės numeris
	}

	//Rezultatai atvaizduojami teksto laukelyje
	textBoxRezultatai->Text = rezultatai->ToString();
}
	   //Rezultatų išsaugojimas faile
private: System::Void saveAsResultToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	
	   //Tikrinama, ar rezultatai apskaičiuoti
	if (System::String::IsNullOrWhiteSpace(textBoxRezultatai->Text))
	{
		MessageBox::Show(L"Pirmiausia apskaičiuokite rezultatus.");
		return;
	}
		
	   //Atidaromas failo išsaugojimo dialogas
	if (saveFileDialogRezultatai->ShowDialog(this)
		== System::Windows::Forms::DialogResult::OK)
	{
		//Duomenys įrašomi į failą
		System::IO::File::WriteAllText(
			saveFileDialogRezultatai->FileName, //Pirmasis argumentas
			
			//Antrasis argumentas
			labelRezultatuAntraste->Text + System::Environment::NewLine
			+ textBoxRezultatai->Text);
	}
}
private: System::Void saveFileDialog1_FileOk(System::Object^ sender, System::ComponentModel::CancelEventArgs^ e) {
}
};
}
