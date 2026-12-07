/*
 * XREFs of KiSetSpecCtrlNmi
 * Callers:
 *     KiMcheckAbort
 *     KiNmiInterruptStart
 * Callees:
 *     sub_1406BB242
 */

__int64 __fastcall KiSetSpecCtrlNmi()
{
  __int64 v0; // rbp
  unsigned __int64 v1; // rax
  __int64 v2; // rcx

  if ( !KeGetPcr()->Prcb.BpbNmiSpecCtrl
    || (v1 = __readmsr(0x48u),
        *(_DWORD *)(v0 + 192) = v1,
        LOWORD(v1) = KeGetPcr()->Prcb.BpbNmiSpecCtrl,
        v2 = 72LL,
        __writemsr(0x48u, (unsigned __int16)v1),
        (v1 & 1) == 0) )
  {
    if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 2) == 0 )
    {
      JUMPOUT(0x1406BB266LL);
    }
    v2 = 73LL;
    __writemsr(0x49u, 1uLL);
  }
  sub_1406BB242(v2, 0LL);
  return sub_1406BB134();
}
