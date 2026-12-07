/*
 * XREFs of ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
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
  unsigned __int32 v5; // ebx
  const struct CBrushRenderingGraph *v7; // r8
  signed __int32 v8; // eax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  CRenderingTechniqueFragment *v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 0;
  while ( CRenderingTechniqueFragment::NeedsToBeBrokenUp(a2, *(struct CBrushRenderingGraph **)this) )
  {
    v7 = *(const struct CBrushRenderingGraph **)this;
    v9 = *(_DWORD *)(v2 + 168);
    CRenderingTechniqueFragment::RemoveLargestInputFragment((__int64)a2, &v10, v7, v9);
    v8 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v10, &v9);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x241u, 0LL);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v10);
      return v5;
    }
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v10);
  }
  return v5;
}
