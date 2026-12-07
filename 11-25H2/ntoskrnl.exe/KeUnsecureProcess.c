/*
 * XREFs of KeUnsecureProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     VslCloseSecureHandle
 */

__int64 __fastcall KeUnsecureProcess(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( result )
  {
    return VslCloseSecureHandle(result);
  }
  return result;
}
