/*
 * XREFs of ?OnLightDismissRequested@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@U?$weak_ref@ULightDismissWatcher@@@3@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     UnderlayInstance::OnLightDismissRequested$_InitCoro$2
 */

_BYTE *__fastcall UnderlayInstance::OnLightDismissRequested(__int64 a1, _BYTE *a2, __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+B8h] [rbp+10h] BYREF

  v6 = operator new(112LL);
  v8 = 0;
  UnderlayInstance::OnLightDismissRequested__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  if ( *a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a3);
  }
  return a2;
}
