/*
 * XREFs of ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2816107833@@@details@wil@@QEAA_NXZ
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsToBeBrokenUp@CRenderingTechniqueFragment@@QEBA_NPEAVCBrushRenderingGraph@@@Z
 *     ?RemoveLargestInputFragment@CRenderingTechniqueFragment@@QEAA?AV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAVCBrushRenderingGraph@@I@Z
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CheckFragmentSize(
        CBrushRenderingGraphBuilder *this,
        struct CRenderingTechniqueFragment *a2)
{
  __int64 v2; // rbp
  struct CBrushRenderingGraph *v4; // rdx
  unsigned int v6; // ebx
  const struct CBrushRenderingGraph *v7; // r8
  signed __int32 v8; // eax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  CRenderingTechniqueFragment *v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v4 = *(struct CBrushRenderingGraph **)this;
  v6 = 0;
  while ( CRenderingTechniqueFragment::NeedsToBeBrokenUp(a2, v4) )
  {
    v7 = *(const struct CBrushRenderingGraph **)this;
    v10 = *(_DWORD *)(v2 + 168);
    CRenderingTechniqueFragment::RemoveLargestInputFragment((__int64)a2, &v11, v7, v10);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2816107833>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2816107833>::GetImpl'::`2'::impl)
      && !v11 )
    {
      v6 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x245u, 0LL);
LABEL_10:
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v11);
      return v6;
    }
    v8 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v11, &v10);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x24Bu, 0LL);
      goto LABEL_10;
    }
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v11);
    v4 = *(struct CBrushRenderingGraph **)this;
  }
  return v6;
}
