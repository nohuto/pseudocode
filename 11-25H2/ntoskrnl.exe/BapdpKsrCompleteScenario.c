/*
 * XREFs of BapdpKsrCompleteScenario
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall BapdpKsrCompleteScenario(int a1, int a2)
{
  __int64 v2; // rcx

  v2 = a1 & 0x5000000;
  if ( (_DWORD)v2 && (a2 & 0x5000000) == 0 && *((_QWORD *)&xmmword_140EFF2B0 + 1) )
  {
    return guard_dispatch_icall_no_overrides(v2);
  }
  else
  {
    return 3221225659LL;
  }
}
