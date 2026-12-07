/*
 * XREFs of ??$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSystemToastPrompt@@@12@XZ
 * Callers:
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z
 * Callees:
 *     ??0CSystemToastPrompt@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISystemToastPrompt@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@67@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@67@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CSystemToastPrompt,>(__int64 *a1)
{
  CSystemToastPrompt *v2; // rax
  volatile int *v3; // rdx
  CSystemToastPrompt *v4; // rdi

  *a1 = 0LL;
  v2 = (CSystemToastPrompt *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSystemToastPrompt::CSystemToastPrompt(v2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::Release(
        *a1,
        v3);
    }
    *a1 = (__int64)v4;
  }
  return a1;
}
