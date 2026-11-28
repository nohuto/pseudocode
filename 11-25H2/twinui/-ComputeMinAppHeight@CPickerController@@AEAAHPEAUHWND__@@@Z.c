/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x1802AB8D4
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1802ABFAC (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1802AC5DC (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1802AE2F0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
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
    return 388;
  return v6;
}
