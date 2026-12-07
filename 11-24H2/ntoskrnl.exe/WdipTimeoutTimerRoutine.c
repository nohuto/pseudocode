/*
 * XREFs of WdipTimeoutTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall WdipTimeoutTimerRoutine(PEX_TIMER Timer, PVOID Context)
{
  ExQueueWorkItem(&WdipTimeoutWorkItem, DelayedWorkQueue);
}
