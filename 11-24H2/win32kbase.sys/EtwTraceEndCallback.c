/*
 * XREFs of EtwTraceEndCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 *__fastcall EtwTraceEndCallback(__int64 a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  result = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  v2 = 0LL;
  if ( result )
  {
    v2 = *result;
  }
  --*(_BYTE *)(v2 + 1496);
  return result;
}
