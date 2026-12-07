/*
 * XREFs of PoStartPowerStateTasks
 * Callers:
 *     PnprQuiesceDevices
 *     PoPowerOffMonitor
 * Callees:
 *     PopDispatchStateCallout
 */

__int64 __fastcall PoStartPowerStateTasks(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1;
  return PopDispatchStateCallout(a1, 0LL);
}
