/*
 * XREFs of PoEndPowerStateTasks
 * Callers:
 *     PnprWakeDevices
 *     PoPowerOffMonitor
 * Callees:
 *     PopDispatchStateCallout
 */

__int64 __fastcall PoEndPowerStateTasks(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 8;
  return PopDispatchStateCallout(a1, 0LL);
}
