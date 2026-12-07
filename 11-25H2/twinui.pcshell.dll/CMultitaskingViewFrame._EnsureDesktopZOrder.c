/*
 * XREFs of ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 */

void __fastcall CMultitaskingViewFrame::_EnsureDesktopZOrder(HWND *this)
{
  TaskbarHelpers *v2; // rax
  HMONITOR v3; // rdx
  HWND TrayWindowForMonitor; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( (unsigned int)GetWindowBand((__int64)this[6], (__int64)&v5) && v5 == 1 && (GetWindowLongW(this[6], -20) & 8) != 0 )
  {
    v2 = (TaskbarHelpers *)MonitorFromWindow(this[6], 2u);
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v2, v3);
    SetWindowPos(this[6], TrayWindowForMonitor, 0, 0, 0, 0, 0x13u);
  }
}
