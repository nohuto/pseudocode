/*
 * XREFs of ImpersonateAnonymousToken @ 0x1801043F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  int v1; // eax

  v1 = NtImpersonateAnonymousToken(ThreadHandle);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
