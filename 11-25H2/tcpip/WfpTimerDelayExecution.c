/*
 * XREFs of WfpTimerDelayExecution @ 0x140174B94
 * Callers:
 *     WfpCleanupTimerManager @ 0x14017478C (WfpCleanupTimerManager.c)
 * Callees:
 *     <none>
 */

NTSTATUS WfpTimerDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = 4294966296LL;
  return KeDelayExecutionThread(0, 0, &Interval);
}
