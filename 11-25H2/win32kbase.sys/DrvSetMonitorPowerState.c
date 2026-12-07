/*
 * XREFs of DrvSetMonitorPowerState
 * Callers:
 *     PowerOffMonitor
 *     PowerOnMonitor
 * Callees:
 *     DrvSetWddmDeviceMonitorPowerState
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvSetMonitorPowerState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // di
  unsigned int v6; // esi
  __int64 v7; // r8

  v5 = a3;
  v6 = a2;
  if ( !(unsigned int)UserIsWddmConnectedSession(a1, a2, a3) )
  {
    return 3221225473LL;
  }
  LOBYTE(v7) = v5;
  DrvSetWddmDeviceMonitorPowerState(0LL, v6, v7, a4);
  return 0LL;
}
