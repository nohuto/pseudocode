/*
 * XREFs of IPSecDelayExecution
 * Callers:
 *     IPSecProcessBfeStopNotification
 *     NlCleanup
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
