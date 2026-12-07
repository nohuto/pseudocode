/*
 * XREFs of AlpcUnregisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     NtAlpcSetInformation
 */

NTSTATUS AlpcUnregisterCompletionList(HANDLE PortHandle)
{
  return NtAlpcSetInformation(PortHandle, AlpcUnregisterCompletionListInformation, 0LL, 0);
}
