/*
 * XREFs of PsGetBaseTrapFrame
 * Callers:
 *     PsCallEnclave
 *     PsPicoWalkUserStack
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetBaseTrapFrame(struct _KTHREAD *a1, _DWORD *a2)
{
  _QWORD *i; // r8
  int v3; // eax

  for ( i = a1->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
  {
    ;
  }
  v3 = 0;
  if ( a2 )
  {
    LOBYTE(v3) = i[4] != 0LL;
    *a2 = v3;
  }
  return (__int64)(i - 50);
}
