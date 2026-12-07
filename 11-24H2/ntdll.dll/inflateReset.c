/*
 * XREFs of inflateReset
 * Callers:
 *     inflateReset2
 * Callees:
 *     inflateResetKeep
 *     inflateStateCheck
 */

__int64 __fastcall inflateReset(_QWORD *a1)
{
  _QWORD *v1; // rcx
  __int64 v3; // rax

  if ( inflateStateCheck(a1) )
  {
    return 4294967294LL;
  }
  v3 = v1[5];
  *(_QWORD *)(v3 + 52) = 0LL;
  *(_DWORD *)(v3 + 60) = 0;
  return inflateResetKeep(v1);
}
