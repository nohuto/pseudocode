/*
 * XREFs of PfpRpControlRequestReset
 * Callers:
 *     PfpRpControlRequestPerform
 *     PfpRpShutdown
 * Callees:
 *     PfpRpCHashEmpty
 *     PsGetNextProcess
 */

__int64 __fastcall PfpRpControlRequestReset(_QWORD *a1)
{
  __int64 *i; // rcx
  __int64 *NextProcess; // rax

  PfpRpCHashEmpty((__int64)a1, (__int64)(a1 + 12), a1 + 15);
  for ( i = 0LL; ; i = NextProcess )
  {
    NextProcess = PsGetNextProcess(i);
    if ( !NextProcess )
    {
      break;
    }
    _InterlockedAnd((volatile signed __int32 *)NextProcess + 125, 0xFFFFBFFF);
  }
  PfpRpCHashEmpty((__int64)a1, (__int64)(a1 + 7), a1 + 11);
  a1[10] = 0LL;
  return 0LL;
}
