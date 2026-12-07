/*
 * XREFs of ?WaitForShellDesktopSwitchEvent@implementation@Shell@Internal@Windows@winrt@@YA?AUIAsyncAction@Foundation@45@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::WaitForShellDesktopSwitchEvent$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::implementation::WaitForShellDesktopSwitchEvent(
        winrt::impl::implements_delegate_base **a1)
{
  void *v2; // rax
  int v4; // [rsp+120h] [rbp+8h] BYREF

  v2 = operator new(240LL);
  v4 = 0;
  winrt::Windows::Internal::Shell::implementation::WaitForShellDesktopSwitchEvent__InitCoro_2(
    &v4,
    (__int64)v2 + 112,
    a1);
  return a1;
}
