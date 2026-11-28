/*
 * XREFs of AleAcceptRedirectRecordFree @ 0x14015FAD8
 * Callers:
 *     AleAcceptRedirectRecordDereference @ 0x140141274 (AleAcceptRedirectRecordDereference.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401604C4 (AlepCreateAcceptRedirectRecord.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AleAcceptRedirectRecordFree(void **a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  unsigned __int64 result; // rax

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 52);
  if ( v3 )
    WfpAleDecrementWaitRef(v3 + 72);
  if ( !v1[53] )
    WfpAleDecrementWaitRef(32LL);
  result = WfpPoolFree(a1);
  *a1 = 0LL;
  return result;
}
