/*
 * XREFs of IPSecDelayExecution @ 0x14026EED4
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x14018D9C0 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
