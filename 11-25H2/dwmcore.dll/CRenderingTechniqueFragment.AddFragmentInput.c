/*
 * XREFs of ?AddFragmentInput@CRenderingTechniqueFragment@@QEAAX$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 * Callers:
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@AEAAPEAUFragmentInput@CRenderingTechniqueFragment@@QEAU23@$$QEAU23@@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 */

void __fastcall CRenderingTechniqueFragment::AddFragmentInput(__int64 a1, CRenderingTechniqueFragment **a2)
{
  CRenderingTechniqueFragment *v2; // r8
  __int64 *v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  CRenderingTechniqueFragment *v5; // [rsp+28h] [rbp-10h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v3 = *(__int64 **)(a1 + 40);
  v5 = v2;
  if ( v3 == *(__int64 **)(a1 + 48) )
  {
    std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
      a1 + 32,
      v3,
      &v4);
  }
  else
  {
    v5 = 0LL;
    *v3 = v4;
    v3[1] = (__int64)v2;
    *(_QWORD *)(a1 + 40) += 16LL;
  }
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v5);
}
