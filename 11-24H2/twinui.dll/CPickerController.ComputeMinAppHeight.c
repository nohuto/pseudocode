/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND a2)
{
  HMONITOR v3; // rax
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ecx
  int nDenominator; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v3 = MonitorFromWindow(a2, 1u);
  GetMonitorInfoW(v3, &mi);
  v4 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  nDenominator = 0;
  v9 = 0;
  SHComputeDPI(a2, &nDenominator, &v9);
  v5 = MulDiv(v4, 96, nDenominator);
  v6 = 528;
  if ( v5 < 768 )
  {
    return 388;
  }
  return v6;
}
