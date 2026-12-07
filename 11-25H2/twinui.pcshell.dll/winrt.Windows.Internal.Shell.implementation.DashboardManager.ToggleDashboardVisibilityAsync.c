/*
 * XREFs of ?ToggleDashboardVisibilityAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uguid@6@W4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callers:
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_InitCoro$2
 */

_BYTE *__fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync(
        __int64 a1,
        _BYTE *a2,
        _OWORD *a3,
        __int64 a4,
        _OWORD *a5)
{
  void *v8; // rax
  int v10; // [rsp+40h] [rbp-1C8h] BYREF
  _DWORD v11[112]; // [rsp+48h] [rbp-1C0h] BYREF

  v10 = 1;
  v8 = operator new(400LL);
  v11[0] = 0;
  winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync__InitCoro_2(
    v11,
    (__int64)v8,
    a2,
    a3,
    &v10,
    a5,
    a1);
  return a2;
}
