/*
 * XREFs of PspGetBaseTrapFrame
 * Callers:
 *     KiRollbackSlistPops
 *     PspFreeUserFiberShadowStack
 *     PspInitializeThunkContext
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetBaseTrapFrame(__int64 a1, _DWORD *a2)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 40); (*(_BYTE *)(i + 8) & 1) != 0; i = *(_QWORD *)(i + 40) )
  {
    ;
  }
  if ( a2 )
  {
    *a2 = *(_QWORD *)(i + 32) != 0LL;
  }
  return i - 400;
}
