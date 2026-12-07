/*
 * XREFs of ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 * Callers:
 *     ?AddApproxBlurBrush@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddRadialGradientBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCRadialGradientBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$emplace_back@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@QEAAAEAUFragmentInput@CRenderingTechniqueFragment@@$$QEAU23@@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ?AddMultipleAndSet@?$DynArray@UGraphInputParameters@CBrushRenderingGraph@@$0A@@@QEAAJPEFBUGraphInputParameters@CBrushRenderingGraph@@I@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        CBrushRenderingGraphBuilder *this,
        __int64 **a2,
        const struct CBrushRenderingGraph::GraphInputParameters *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  unsigned int v6; // r10d
  __int64 v7; // rdx
  signed __int32 v8; // eax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  CRenderingTechniqueFragment *v10; // [rsp+28h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_QWORD *)this;
  v5 = 0LL;
  v6 = *(_DWORD *)(v3 + 40);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v3 + 16);
    do
    {
      if ( *(_QWORD *)(v7 + 24 * v5) == *(_QWORD *)a3
        && *(_QWORD *)(v7 + 24 * v5 + 8) == *((_QWORD *)a3 + 1)
        && *(_DWORD *)(v7 + 24 * v5 + 16) == *((_DWORD *)a3 + 4) )
      {
        break;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v6 );
  }
  if ( (unsigned int)v5 >= v6 )
  {
    v8 = DynArray<CBrushRenderingGraph::GraphInputParameters,0>::AddMultipleAndSet(v3 + 16, (__int64)a3);
    if ( v8 < 0 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
    LODWORD(v5) = *(_DWORD *)(v3 + 40) - 1;
  }
  LODWORD(v9) = v5;
  v10 = 0LL;
  BYTE4(v9) = 0;
  std::vector<CRenderingTechniqueFragment::FragmentInput>::emplace_back<CRenderingTechniqueFragment::FragmentInput>(
    a2 + 4,
    &v9);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v10);
}
