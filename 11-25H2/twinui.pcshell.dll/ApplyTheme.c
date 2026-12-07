/*
 * XREFs of ?ApplyTheme@@YAXPE$AAVUIElement@Xaml@UI@Windows@@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$as@UFrameworkElement@Xaml@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ?Current@SystemVisualTheme@Themes@UI@WindowsUdk@winrt@@SA@XZ
 *     ?RequestedTheme@?$consume_Windows_UI_Xaml_IFrameworkElement2@UFrameworkElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ElementTheme@Xaml@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplyTheme(struct IUnknown *a1)
{
  winrt *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 result; // rax
  winrt *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  unsigned int v9; // [rsp+38h] [rbp+18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  __int64 v11; // [rsp+48h] [rbp+28h] BYREF

  if ( (unsigned int)winrt::WindowsUdk::UI::Themes::SystemVisualTheme::Current((__int64)a1) == 1 )
  {
    v6 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v11, a1);
    v7 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Xaml::FrameworkElement>(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v6,
           &v10);
    v9 = 1;
    result = winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement2<winrt::Windows::UI::Xaml::FrameworkElement>::RequestedTheme(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v7,
               &v9,
               v8);
    if ( v10 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
  }
  else
  {
    v2 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v11, a1);
    v3 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Xaml::FrameworkElement>(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v2,
           &v10);
    v9 = 2;
    result = winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement2<winrt::Windows::UI::Xaml::FrameworkElement>::RequestedTheme(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v3,
               &v9,
               v4);
    if ( v10 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
  }
  if ( v11 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
  }
  return result;
}
