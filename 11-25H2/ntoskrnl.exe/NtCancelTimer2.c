/*
 * XREFs of NtCancelTimer2
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimer2
 */

NTSTATUS NtCancelTimer2(HANDLE TimerHandle, PT2_CANCEL_PARAMETERS Parameters)
{
  return ExpSetTimer2(TimerHandle, 0LL, 0LL, 0LL);
}
