/*
 * XREFs of AlpcRundownCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     NtAlpcSetInformation
 */

NTSTATUS AlpcRundownCompletionList(HANDLE PortHandle)
{
  return NtAlpcSetInformation(PortHandle, AlpcCompletionListRundownInformation, 0LL, 0);
}
