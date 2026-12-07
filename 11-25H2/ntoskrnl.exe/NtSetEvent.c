/*
 * XREFs of NtSetEvent
 * Callers:
 *     SepAdtInitializeAuditingOptions
 * Callees:
 *     NtSetEventEx
 */

NTSTATUS NtSetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  return NtSetEventEx(EventHandle, (PRTL_SRWLOCK)PreviousState);
}
