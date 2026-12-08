/*
 * XREFs of PspGetBaseTrapFrame
 * Callers:
 *     KiRollbackSlistPops
 *     PspFreeUserFiberShadowStack
 *     PspInitializeThunkContext
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetBaseTrapFrame(struct _KTHREAD *a1, _DWORD *a2)
{
  _QWORD *i; // rax

  for ( i = a1->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
  {
    ;
  }
  if ( a2 )
  {
    *a2 = i[4] != 0LL;
  }
  return (__int64)(i - 50);
}
