/*
 * XREFs of ?GetIslandScaleFactorOverrideForMonitor@@YAMPEAUHMONITOR__@@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

float __fastcall GetIslandScaleFactorOverrideForMonitor(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 100;
  if ( (int)GetScaleFactorForMonitor(a1, (__int64)&v2) >= 0 && v2 )
  {
    return (float)v2 / 100.0;
  }
  else
  {
    return FLOAT_1_0;
  }
}
