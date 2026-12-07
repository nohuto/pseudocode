/*
 * XREFs of UserResetMonitorPowerWaiterEvent
 * Callers:
 *     DrvSetWddmDeviceMonitorPowerState
 * Callees:
 *     <none>
 */

LONG __fastcall UserResetMonitorPowerWaiterEvent(__int64 a1)
{
  __int64 UserGdiSessionState; // rax

  UserGdiSessionState = W32GetUserGdiSessionState(a1);
  return KeResetEvent(*(PRKEVENT *)(UserGdiSessionState + 8));
}
