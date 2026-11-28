/*
 * XREFs of ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801B39BC
 * Callers:
 *     ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801B3ED0 (--_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18015C940 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CContactMessageActivatedEventArgs::~CContactMessageActivatedEventArgs(
        CContactMessageActivatedEventArgs *this)
{
  WindowsDeleteString(*((HSTRING *)this + 28));
  *((_QWORD *)this + 28) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 27));
  *((_QWORD *)this + 27) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>((CContactMessageActivatedEventArgs *)((char *)this + 16));
  CThreadRefTaker::~CThreadRefTaker(this);
}
