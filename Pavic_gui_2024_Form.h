#pragma once

#include <msclr/gcroot.h>
#include "ImageProcessorWrapper.h"
#include <chrono>

namespace pavicgui2024 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;
    using namespace std::chrono;

    public ref class Pavic_gui_2024_Form : public System::Windows::Forms::Form
    {
    public:
        Pavic_gui_2024_Form(void)
        {
            InitializeComponent();
            processor = gcnew ImageProcessorWrapper();
        }

    protected:
        ~Pavic_gui_2024_Form()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        ImageProcessorWrapper^ processor;
        System::ComponentModel::Container ^components;

        // UI controls
        System::Windows::Forms::Button^ btOpen;
        System::Windows::Forms::PictureBox^ pbox_input;
        System::Windows::Forms::PictureBox^ pbox_output;
        System::Windows::Forms::TextBox^ textB_Time;

        System::Windows::Forms::Button^ btGaussian_CPU;
        System::Windows::Forms::Button^ btEdge_CPU;
        System::Windows::Forms::Button^ btSharpen_CPU;

        System::Windows::Forms::Button^ btGaussian_CUDA;
        System::Windows::Forms::Button^ btEdge_CUDA;
        System::Windows::Forms::Button^ btSharpen_CUDA;
        System::Windows::Forms::Button^ btLaplacian_CPU;
        System::Windows::Forms::Button^ btLaplacian_CUDA;
        System::Windows::Forms::Label^ labelLeftCorner;
        System::Windows::Forms::Label^ labelRightCorner;

        void InitializeComponent(void)
        {
            this->btOpen = (gcnew System::Windows::Forms::Button());
            this->pbox_input = (gcnew System::Windows::Forms::PictureBox());
            this->pbox_output = (gcnew System::Windows::Forms::PictureBox());
            this->textB_Time = (gcnew System::Windows::Forms::TextBox());
            this->btGaussian_CPU = (gcnew System::Windows::Forms::Button());
            this->btEdge_CPU = (gcnew System::Windows::Forms::Button());
            this->btSharpen_CPU = (gcnew System::Windows::Forms::Button());
            this->btGaussian_CUDA = (gcnew System::Windows::Forms::Button());
            this->btEdge_CUDA = (gcnew System::Windows::Forms::Button());
            this->btSharpen_CUDA = (gcnew System::Windows::Forms::Button());
            this->btLaplacian_CPU = (gcnew System::Windows::Forms::Button());
            this->btLaplacian_CUDA = (gcnew System::Windows::Forms::Button());
            this->labelLeftCorner = (gcnew System::Windows::Forms::Label());
            this->labelRightCorner = (gcnew System::Windows::Forms::Label());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbox_input))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbox_output))->BeginInit();
            this->SuspendLayout();
            // 
            // btOpen
            // 
            this->btOpen->BackColor = System::Drawing::Color::White;
            this->btOpen->ForeColor = System::Drawing::Color::Black;
            this->btOpen->Location = System::Drawing::Point(10, 10);
            this->btOpen->Name = L"btOpen";
            this->btOpen->Size = System::Drawing::Size(100, 30);
            this->btOpen->TabIndex = 0;
            this->btOpen->Text = L"Open";
            this->btOpen->UseVisualStyleBackColor = false;
            this->btOpen->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btOpen_Click);
            // 
            // pbox_input
            // 
            this->pbox_input->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
            this->pbox_input->Location = System::Drawing::Point(10, 50);
            this->pbox_input->Name = L"pbox_input";
            this->pbox_input->Size = System::Drawing::Size(450, 450);
            this->pbox_input->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pbox_input->TabIndex = 1;
            this->pbox_input->TabStop = false;
            // 
            // pbox_output
            // 
            this->pbox_output->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
            this->pbox_output->Location = System::Drawing::Point(480, 50);
            this->pbox_output->Name = L"pbox_output";
            this->pbox_output->Size = System::Drawing::Size(450, 450);
            this->pbox_output->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pbox_output->TabIndex = 2;
            this->pbox_output->TabStop = false;
            // 
            // textB_Time
            // 
            this->textB_Time->Location = System::Drawing::Point(10, 520);
            this->textB_Time->Name = L"textB_Time";
            this->textB_Time->ReadOnly = true;
            this->textB_Time->Size = System::Drawing::Size(300, 20);
            this->textB_Time->TabIndex = 3;
            // 
            // btGaussian_CPU
            // 
            this->btGaussian_CPU->BackColor = System::Drawing::Color::White;
            this->btGaussian_CPU->ForeColor = System::Drawing::Color::Black;
            this->btGaussian_CPU->Location = System::Drawing::Point(10, 560);
            this->btGaussian_CPU->Name = L"btGaussian_CPU";
            this->btGaussian_CPU->Size = System::Drawing::Size(150, 30);
            this->btGaussian_CPU->TabIndex = 4;
            this->btGaussian_CPU->Text = L"Gaussian - CPU";
            this->btGaussian_CPU->UseVisualStyleBackColor = false;
            this->btGaussian_CPU->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btGaussian_CPU_Click);
            // 
            // btEdge_CPU
            // 
            this->btEdge_CPU->BackColor = System::Drawing::Color::White;
            this->btEdge_CPU->ForeColor = System::Drawing::Color::Black;
            this->btEdge_CPU->Location = System::Drawing::Point(166, 560);
            this->btEdge_CPU->Name = L"btEdge_CPU";
            this->btEdge_CPU->Size = System::Drawing::Size(150, 30);
            this->btEdge_CPU->TabIndex = 5;
            this->btEdge_CPU->Text = L"Edge - CPU";
            this->btEdge_CPU->UseVisualStyleBackColor = false;
            this->btEdge_CPU->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btEdge_CPU_Click);
            // 
            // btSharpen_CPU
            // 
            this->btSharpen_CPU->BackColor = System::Drawing::Color::White;
            this->btSharpen_CPU->ForeColor = System::Drawing::Color::Black;
            this->btSharpen_CPU->Location = System::Drawing::Point(322, 560);
            this->btSharpen_CPU->Name = L"btSharpen_CPU";
            this->btSharpen_CPU->Size = System::Drawing::Size(150, 30);
            this->btSharpen_CPU->TabIndex = 6;
            this->btSharpen_CPU->Text = L"Sharpen - CPU";
            this->btSharpen_CPU->UseVisualStyleBackColor = false;
            this->btSharpen_CPU->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btSharpen_CPU_Click);
            // 
            // btGaussian_CUDA
            // 
            this->btGaussian_CUDA->BackColor = System::Drawing::Color::White;
            this->btGaussian_CUDA->ForeColor = System::Drawing::Color::Black;
            this->btGaussian_CUDA->Location = System::Drawing::Point(10, 596);
            this->btGaussian_CUDA->Name = L"btGaussian_CUDA";
            this->btGaussian_CUDA->Size = System::Drawing::Size(150, 30);
            this->btGaussian_CUDA->TabIndex = 7;
            this->btGaussian_CUDA->Text = L"Gaussian - CUDA";
            this->btGaussian_CUDA->UseVisualStyleBackColor = false;
            this->btGaussian_CUDA->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btGaussian_CUDA_Click);
            // 
            // btEdge_CUDA
            // 
            this->btEdge_CUDA->BackColor = System::Drawing::Color::White;
            this->btEdge_CUDA->ForeColor = System::Drawing::Color::Black;
            this->btEdge_CUDA->Location = System::Drawing::Point(166, 596);
            this->btEdge_CUDA->Name = L"btEdge_CUDA";
            this->btEdge_CUDA->Size = System::Drawing::Size(150, 30);
            this->btEdge_CUDA->TabIndex = 8;
            this->btEdge_CUDA->Text = L"Edge - CUDA";
            this->btEdge_CUDA->UseVisualStyleBackColor = false;
            this->btEdge_CUDA->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btEdge_CUDA_Click);
            // 
            // btSharpen_CUDA
            // 
            this->btSharpen_CUDA->BackColor = System::Drawing::Color::White;
            this->btSharpen_CUDA->ForeColor = System::Drawing::Color::Black;
            this->btSharpen_CUDA->Location = System::Drawing::Point(322, 596);
            this->btSharpen_CUDA->Name = L"btSharpen_CUDA";
            this->btSharpen_CUDA->Size = System::Drawing::Size(150, 30);
            this->btSharpen_CUDA->TabIndex = 9;
            this->btSharpen_CUDA->Text = L"Sharpen - CUDA";
            this->btSharpen_CUDA->UseVisualStyleBackColor = false;
            this->btSharpen_CUDA->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btSharpen_CUDA_Click);
            // 
            // btLaplacian_CPU
            // 
            this->btLaplacian_CPU->BackColor = System::Drawing::Color::White;
            this->btLaplacian_CPU->ForeColor = System::Drawing::Color::Black;
            this->btLaplacian_CPU->Location = System::Drawing::Point(478, 560);
            this->btLaplacian_CPU->Name = L"btLaplacian_CPU";
            this->btLaplacian_CPU->Size = System::Drawing::Size(150, 30);
            this->btLaplacian_CPU->TabIndex = 10;
            this->btLaplacian_CPU->Text = L"Laplacian - CPU";
            this->btLaplacian_CPU->UseVisualStyleBackColor = false;
            this->btLaplacian_CPU->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btLaplacian_CPU_Click);
            // 
            // btLaplacian_CUDA
            // 
            this->btLaplacian_CUDA->BackColor = System::Drawing::Color::White;
            this->btLaplacian_CUDA->ForeColor = System::Drawing::Color::Black;
            this->btLaplacian_CUDA->Location = System::Drawing::Point(480, 596);
            this->btLaplacian_CUDA->Name = L"btLaplacian_CUDA";
            this->btLaplacian_CUDA->Size = System::Drawing::Size(150, 30);
            this->btLaplacian_CUDA->TabIndex = 11;
            this->btLaplacian_CUDA->Text = L"Laplacian - CUDA";
            this->btLaplacian_CUDA->UseVisualStyleBackColor = false;
            this->btLaplacian_CUDA->Click += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::btLaplacian_CUDA_Click);
            // 
            // labelLeftCorner
            // 
            this->labelLeftCorner->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
            this->labelLeftCorner->AutoSize = true;
            this->labelLeftCorner->ForeColor = System::Drawing::Color::White;
            this->labelLeftCorner->Location = System::Drawing::Point(10, 670);
            this->labelLeftCorner->Name = L"labelLeftCorner";
            this->labelLeftCorner->Size = System::Drawing::Size(88, 13);
            this->labelLeftCorner->TabIndex = 200;
            this->labelLeftCorner->Text = L"PAVIC LAB 2025";
            // 
            // labelRightCorner
            // 
            this->labelRightCorner->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
            this->labelRightCorner->AutoSize = true;
            this->labelRightCorner->ForeColor = System::Drawing::Color::White;
            this->labelRightCorner->Location = System::Drawing::Point(820, 670);
            this->labelRightCorner->Name = L"labelRightCorner";
            this->labelRightCorner->Size = System::Drawing::Size(100, 13);
            this->labelRightCorner->TabIndex = 201;
            this->labelRightCorner->Text = L"Ian Oliveira Teixeira";
            // 
            // Pavic_gui_2024_Form
            // 
            this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(4)), static_cast<System::Int32>(static_cast<System::Byte>(8)),
                static_cast<System::Int32>(static_cast<System::Byte>(52)));
            this->ClientSize = System::Drawing::Size(1000, 700);
            this->Controls->Add(this->btOpen);
            this->Controls->Add(this->pbox_input);
            this->Controls->Add(this->pbox_output);
            this->Controls->Add(this->textB_Time);
            this->Controls->Add(this->btGaussian_CPU);
            this->Controls->Add(this->btEdge_CPU);
            this->Controls->Add(this->btSharpen_CPU);
            this->Controls->Add(this->btGaussian_CUDA);
            this->Controls->Add(this->btEdge_CUDA);
            this->Controls->Add(this->btSharpen_CUDA);
            this->Controls->Add(this->btLaplacian_CPU);
            this->Controls->Add(this->btLaplacian_CUDA);
            this->Controls->Add(this->labelLeftCorner);
            this->Controls->Add(this->labelRightCorner);
            this->Name = L"Pavic_gui_2024_Form";
            this->Text = L"PROJECT: PAVIC LAB 2025";
            this->Load += gcnew System::EventHandler(this, &Pavic_gui_2024_Form::Pavic_gui_2024_Form_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbox_input))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbox_output))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();

        }

        System::Void Pavic_gui_2024_Form_Load(System::Object^ sender, System::EventArgs^ e) {
            // No CUDA status UI
        }

        // Handlers
        System::Void btOpen_Click(System::Object^ sender, System::EventArgs^ e) {
            OpenFileDialog^ ofd = gcnew OpenFileDialog();
            ofd->Filter = "Image Files|*.bmp;*.png;*.jpg;*.jpeg";
            if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                this->pbox_input->ImageLocation = ofd->FileName;
            }
        }

        System::Void btGaussian_CPU_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyGaussian_CPU(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Gaussian CPU: " + dur.count().ToString() + " ms";
        }

        System::Void btEdge_CPU_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyEdge_CPU(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Edge CPU: " + dur.count().ToString() + " ms";
        }

        System::Void btSharpen_CPU_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplySharpen_CPU(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Sharpen CPU: " + dur.count().ToString() + " ms";
        }

        System::Void btGaussian_CUDA_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyGaussian_CUDA(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "CUDA Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Gaussian CUDA: " + dur.count().ToString() + " ms";
        }

        System::Void btEdge_CUDA_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyEdge_CUDA(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "CUDA Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Edge CUDA: " + dur.count().ToString() + " ms";
        }

        System::Void btSharpen_CUDA_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplySharpen_CUDA(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "CUDA Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Sharpen CUDA: " + dur.count().ToString() + " ms";
        }

        System::Void btLaplacian_CPU_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyLaplacian_CPU(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Laplacian CPU: " + dur.count().ToString() + " ms";
        }

        System::Void btLaplacian_CUDA_Click(System::Object^ sender, System::EventArgs^ e) {
            if (this->pbox_input->Image == nullptr) { MessageBox::Show("Please open an image first.", "No Image", MessageBoxButtons::OK); return; }
            Bitmap^ inputImage = (Bitmap^)this->pbox_input->Image;
            auto t0 = high_resolution_clock::now();
            Bitmap^ out = nullptr;
            try { out = processor->ApplyLaplacian_CUDA(inputImage); }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "CUDA Error", MessageBoxButtons::OK); return; }
            auto t1 = high_resolution_clock::now();
            auto dur = duration_cast<milliseconds>(t1 - t0);
            this->pbox_output->Image = out;
            this->textB_Time->Text = "Laplacian CUDA: " + dur.count().ToString() + " ms";
        }
    };

} // namespace pavicgui2024
