/*
 * XREFs of ZwImpersonateAnonymousToken
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
