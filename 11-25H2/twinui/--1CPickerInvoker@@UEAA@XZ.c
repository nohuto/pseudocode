/*
 * XREFs of ??1CPickerInvoker@@UEAA@XZ @ 0x1802B3418
 * Callers:
 *     ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x1802B3C30 (--_GCFilePickerInvoker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CPickerInvoker::~CPickerInvoker(CPickerInvoker *this)
{
  *(_QWORD *)this = &CFilePickerInvoker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
