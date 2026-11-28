/*
 * XREFs of ?GetIslandScaleFactorOverrideForMonitor@@YAMPEAUHMONITOR__@@@Z @ 0x1804CAB38
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

float __fastcall GetIslandScaleFactorOverrideForMonitor(HMONITOR a1)
{
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 100;
  if ( (int)GetScaleFactorForMonitor(a1, &v2) >= 0 && v2 )
    return (float)v2 / 100.0;
  else
    return FLOAT_1_0;
}
