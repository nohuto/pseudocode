/*
 * XREFs of PsImpersonateContainerOfThread
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 * Callees:
 *     PspUpdateContainerImpersonation
 */

__int64 __fastcall PsImpersonateContainerOfThread(char *Object)
{
  return PspUpdateContainerImpersonation((ULONG_PTR)KeGetCurrentThread(), Object);
}
