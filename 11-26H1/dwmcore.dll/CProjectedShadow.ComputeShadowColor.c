/*
 * XREFs of ?ComputeShadowColor@CProjectedShadow@@AEBA?AU_D3DCOLORVALUE@@PEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?GetBlurForBoundary@CProjectedShadow@@AEBAMW4Enum@ApproxBlurStageBoundary@@@Z
 *     ?GetColor@CProjectedShadowCaster@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetEffectiveAlpha@CProjectedShadowCaster@@QEBAMPEBVCVisualTree@@PEA_N@Z
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct _D3DCOLORVALUE *__fastcall CProjectedShadow::ComputeShadowColor(
        CProjectedShadowCaster **this,
        struct _D3DCOLORVALUE *__return_ptr retstr,
        struct CDrawingContext *a3)
{
  __int64 v5; // r8
  float v6; // xmm6_4
  float v7; // xmm1_4
  int v8; // eax
  float *EffectiveMaskBrush; // rdi
  float v10; // xmm0_4

  CProjectedShadowCaster::GetColor(this[10], retstr);
  v6 = *((float *)this + 25);
  v7 = (float)(CProjectedShadowCaster::GetEffectiveAlpha(
                 this[10],
                 *(const struct CVisualTree **)(v5 + 7944),
                 (bool *)v5)
             * v6)
     * retstr->a;
  retstr->a = v7;
  v8 = *((_DWORD *)this + 63);
  if ( v8 != 1 )
  {
    if ( v8 != 5 )
    {
      return retstr;
    }
    v10 = (float)(CProjectedShadow::GetBlurForBoundary((__int64)this, 3) / *((float *)this + 24)) * v7;
    goto LABEL_4;
  }
  EffectiveMaskBrush = (float *)CProjectedShadowCaster::GetEffectiveMaskBrush(this[10]);
  if ( (*(unsigned __int8 (__fastcall **)(float *, __int64))(*(_QWORD *)EffectiveMaskBrush + 64LL))(
         EffectiveMaskBrush,
         19LL) )
  {
    v10 = EffectiveMaskBrush[29] * retstr->a;
LABEL_4:
    retstr->a = v10;
  }
  return retstr;
}
