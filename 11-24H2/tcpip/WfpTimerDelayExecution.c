/*
 * XREFs of WfpTimerDelayExecution @ 0x140174DA4
 * Callers:
 *     WfpCleanupTimerManager @ 0x14017499C (WfpCleanupTimerManager.c)
 * Callees:
 *     <none>
 */

NTSTATUS WfpTimerDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = 4294966296LL;
  return KeDelayExecutionThread(0, 0, &Interval);
}
