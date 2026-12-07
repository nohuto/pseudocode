/*
 * XREFs of AlpcAdjustCompletionListConcurrencyCount
 * Callers:
 *     <none>
 * Callees:
 *     NtAlpcSetInformation
 */

NTSTATUS AlpcAdjustCompletionListConcurrencyCount(HANDLE PortHandle, ULONG ConcurrencyCount)
{
  ULONG PortInformation; // [rsp+38h] [rbp+10h] BYREF

  PortInformation = ConcurrencyCount;
  return NtAlpcSetInformation(PortHandle, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
}
