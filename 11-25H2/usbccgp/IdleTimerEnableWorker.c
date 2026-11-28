/*
 * XREFs of IdleTimerEnableWorker @ 0x140014430
 * Callers:
 *     <none>
 * Callees:
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 */

LONG __fastcall IdleTimerEnableWorker(__int64 a1)
{
  return EnableIdleTimer(a1, 1);
}
