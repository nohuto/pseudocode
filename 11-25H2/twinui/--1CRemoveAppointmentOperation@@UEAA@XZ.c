/*
 * XREFs of ??1CRemoveAppointmentOperation@@UEAA@XZ @ 0x18015CC70
 * Callers:
 *     ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z @ 0x18015DBF0 (--_ECRemoveAppointmentOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180161110 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CRemoveAppointmentOperation::~CRemoveAppointmentOperation(CRemoveAppointmentOperation *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  Windows::Internal::String::~String((HSTRING *)this + 10);
  Windows::Internal::String::~String((HSTRING *)this + 9);
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease((char *)this + 64);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((__int64)this);
}
