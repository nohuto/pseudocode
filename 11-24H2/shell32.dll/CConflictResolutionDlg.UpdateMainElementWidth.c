/*
 * XREFs of ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

void __fastcall CConflictResolutionDlg::UpdateMainElementWidth(CConflictResolutionDlg *this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm0_4
  HWND v5; // rcx
  HWND v6; // rcx
  unsigned int cx; // ebx
  HMONITOR v8; // rax
  struct tagSIZE v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF

  if ( *((_QWORD *)this + 35) && *((_QWORD *)this + 33) )
  {
    if ( (unsigned int)DirectUI::Element::GetHeight(*((_QWORD *)this + 43)) != -1 )
    {
      DirectUI::Element::SetHeight(*((_QWORD *)this + 43), 0xFFFFFFFFLL);
    }
    v2 = (HWND)*((_QWORD *)this + 33);
    v9.cy = 0;
    v9.cx = 450;
    SHLogicalToPhysicalDPI(v2, &v9);
    v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
    if ( v4 <= 1.0 )
    {
      cx = v9.cx;
    }
    else
    {
      v5 = (HWND)*((_QWORD *)this + 33);
      v10 = (int)(float)((float)(v4 - 1.0) * 100.0);
      SHLogicalToPhysicalDPI(v5, &v10, 0LL);
      v6 = (HWND)*((_QWORD *)this + 33);
      cx = v9.cx + v10;
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      v8 = MonitorFromWindow(v6, 2u);
      if ( GetMonitorInfoW(v8, &mi) && (int)cx > mi.rcWork.right - mi.rcWork.left )
      {
        cx = mi.rcWork.right - mi.rcWork.left;
      }
    }
    if ( (unsigned int)DirectUI::Element::GetWidth(*((_QWORD *)this + 35)) != cx )
    {
      DirectUI::Element::SetWidth(*((_QWORD *)this + 35), cx);
      DirectUI::Element::SetMinSize(*((_QWORD *)this + 35), cx, (unsigned int)v9.cy);
    }
  }
}
