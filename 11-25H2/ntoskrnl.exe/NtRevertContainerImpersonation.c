/*
 * XREFs of NtRevertContainerImpersonation
 * Callers:
 *     <none>
 * Callees:
 *     PspRevertContainerImpersonation
 */

NTSTATUS NtRevertContainerImpersonation(void)
{
  return PspRevertContainerImpersonation((ULONG_PTR)KeGetCurrentThread());
}
