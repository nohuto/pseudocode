/*
 * XREFs of ??1CSystemToastPrompt@@UEAA@XZ
 * Callers:
 *     ??_ECSystemToastPrompt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSystemToastPrompt::~CSystemToastPrompt(CSystemToastPrompt *this)
{
  *(_QWORD *)this = &CSystemToastPrompt::`vftable'{for `ISystemToastPrompt'};
  *((_QWORD *)this + 1) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_QWORD *)this + 2) = &CSystemToastPrompt::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_QWORD *)this + 3) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  CSystemToastPrompt::Hide(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 7);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
