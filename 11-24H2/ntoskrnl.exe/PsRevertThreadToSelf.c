/*
 * XREFs of PsRevertThreadToSelf
 * Callers:
 *     <none>
 * Callees:
 *     PsImpersonateClient
 */

NTSTATUS __fastcall PsRevertThreadToSelf(struct _KTHREAD *a1)
{
  return PsImpersonateClient(a1, 0LL, 0, 0, SecurityImpersonation);
}
