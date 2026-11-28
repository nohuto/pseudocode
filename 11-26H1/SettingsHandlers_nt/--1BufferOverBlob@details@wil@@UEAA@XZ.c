/*
 * XREFs of ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x1800EADC0
 * Callers:
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1800EB540 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFB0 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18005A4A8 (--1-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 */

void __fastcall wil::details::BufferOverBlob::~BufferOverBlob(HMODULE *this)
{
  volatile int *v2; // rdx

  boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>((__int64)(this + 10));
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(this + 9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v2);
}
