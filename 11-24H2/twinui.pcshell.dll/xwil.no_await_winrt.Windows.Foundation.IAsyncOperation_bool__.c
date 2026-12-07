/*
 * XREFs of ??$no_await@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@xwil@@YA?AUfire_and_forget@winrt@@U?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 * Callers:
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     xwil::no_await$_InitCoro$2_winrt::Windows::Foundation::IAsyncOperation_bool___
 */

char __fastcall xwil::no_await<winrt::Windows::Foundation::IAsyncOperation<bool>>(
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *this)
{
  void *v2; // rax
  char v3; // bl
  char v5; // [rsp+78h] [rbp+10h] BYREF
  int v6; // [rsp+80h] [rbp+18h] BYREF

  v2 = operator new(64LL);
  v6 = 0;
  xwil::no_await__InitCoro_2_winrt::Windows::Foundation::IAsyncOperation_bool___(&v5, &v6, (__int64)v2, (__int64 *)this);
  v3 = v5;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(this);
  return v3;
}
