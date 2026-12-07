/*
 * XREFs of ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?AreEffectsSupported@CDrawingContext@@QEBA_NXZ
 *     ?CanUseFastShadow@CProjectedShadow@@AEBA_NXZ
 *     ?GetBlurForBoundary@CProjectedShadow@@AEBAMW4Enum@ApproxBlurStageBoundary@@@Z
 *     ?IsShadowAxisAlignedRectToReceiver@CProjectedShadow@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadow::ComputeShadowPath(__int64 a1, CDrawingContext *a2)
{
  int v4; // edi
  float v6; // xmm1_4
  __int64 v7; // rcx

  v4 = 0;
  if ( CProjectedShadow::CanUseFastShadow((CProjectedShadowCaster **)a1) )
  {
    return 1LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 72) + 104LL) + 224LL))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 104LL)) != 1
    || !CProjectedShadow::IsShadowAxisAlignedRectToReceiver((CProjectedShadowCaster **)a1) )
  {
    return 0LL;
  }
  v6 = *(float *)(a1 + 96);
  if ( v6 >= (float)(*(float *)(a1 + 384) * 3.0) )
  {
    return 5LL;
  }
  if ( !CDrawingContext::AreEffectsSupported(a2) )
  {
    return 0LL;
  }
  if ( v6 >= CProjectedShadow::GetBlurForBoundary(a1, 2) )
  {
    return 4LL;
  }
  LOBYTE(v4) = v6 >= CProjectedShadow::GetBlurForBoundary(v7, 1);
  return (unsigned int)(v4 + 2);
}
