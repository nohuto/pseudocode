/*
 * XREFs of ??$no_await@UIAsyncAction@Foundation@Windows@winrt@@@xwil@@YA?AUfire_and_forget@winrt@@UIAsyncAction@Foundation@Windows@2@@Z
 * Callers:
 *     ??1XamlGamingTaskViewHost@@UEAA@XZ
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     xwil::no_await$_InitCoro$2_winrt::Windows::Foundation::IAsyncAction_
 */

char __fastcall xwil::no_await<winrt::Windows::Foundation::IAsyncAction>(
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *this)
{
  void *v2; // rax
  char v3; // bl
  __int64 v5[9]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+68h] [rbp-20h] BYREF

  v2 = operator new(64LL);
  LODWORD(v5[0]) = 0;
  xwil::no_await__InitCoro_2_winrt::Windows::Foundation::IAsyncAction_(v6, v5, (__int64)v2, (__int64 *)this, v5[0]);
  v3 = v6[0];
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(this);
  return v3;
}
