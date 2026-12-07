/*
 * XREFs of ?TryDismissAsync@UnderlayInstance@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@U?$weak_ref@ULightDismissWatcher@@@5@@Z
 * Callers:
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     UnderlayInstance::OnLightDismissRequested$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     UnderlayInstance::TryDismissAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall UnderlayInstance::TryDismissAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+588h] [rbp+10h] BYREF

  v6 = operator new(1344LL);
  v8 = 0;
  UnderlayInstance::TryDismissAsync__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  if ( *a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a3);
  }
  return a2;
}
