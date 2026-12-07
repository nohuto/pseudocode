/*
 * XREFs of ?DismissAsync@VirtualDesktopSwitcherHost@@AEAA?AUfire_and_forget@winrt@@W4VIRTUAL_DESKTOP_SWITCHER_HIDE_DETAILS@@@Z
 * Callers:
 *     ?DisplaySettingsChange@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?Hide@VirtualDesktopSwitcherHost@@UEAAJW4VIRTUAL_DESKTOP_SWITCHER_HIDE_DETAILS@@@Z
 *     ?MonitorAdded@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_eba64241e9b90ff96c214d869f8d7087___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     VirtualDesktopSwitcherHost::DismissAsync$_InitCoro$2
 */

_BYTE *__fastcall VirtualDesktopSwitcherHost::DismissAsync(__int64 a1, _BYTE *a2, int a3)
{
  void *v5; // rax
  int v7; // [rsp+98h] [rbp+10h] BYREF
  int v8; // [rsp+A0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(80LL);
  v7 = 0;
  VirtualDesktopSwitcherHost::DismissAsync__InitCoro_2(&v7, (__int64)v5, a2, &v8, a1);
  return a2;
}
