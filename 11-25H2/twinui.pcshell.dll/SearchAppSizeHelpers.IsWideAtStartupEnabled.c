/*
 * XREFs of ?IsWideAtStartupEnabled@SearchAppSizeHelpers@@YA_NH@Z
 * Callers:
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 * Callees:
 *     ??0UISettings@ViewManagement@UI@Windows@winrt@@QEAA@XZ
 *     ?TextScaleFactor@?$consume_Windows_UI_ViewManagement_IUISettings2@UUISettings@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall SearchAppSizeHelpers::IsWideAtStartupEnabled(SearchAppSizeHelpers *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r8
  bool v5; // bl
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v1 = (int)this;
  winrt::Windows::UI::ViewManagement::UISettings::UISettings((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v6);
  if ( winrt::impl::consume_Windows_UI_ViewManagement_IUISettings2<winrt::Windows::UI::ViewManagement::UISettings>::TextScaleFactor(
         &v6,
         v2,
         v3) <= 1.25 )
  {
    v5 = v1 >= 1024;
    if ( v6 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
    }
    return v5;
  }
  else
  {
    if ( v6 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
    }
    return 1;
  }
}
