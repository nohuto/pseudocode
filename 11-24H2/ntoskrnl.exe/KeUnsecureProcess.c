/*
 * XREFs of KeUnsecureProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     VslCloseSecureHandle
 */

__int64 __fastcall KeUnsecureProcess(PEPROCESS a1)
{
  __int64 result; // rax

  result = a1->SecureState.SecureHandle;
  a1->SecureState.SecureHandle = 0LL;
  if ( result )
  {
    return VslCloseSecureHandle(result);
  }
  return result;
}
