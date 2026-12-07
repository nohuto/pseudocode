/*
 * XREFs of ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 * Callers:
 *     ?AddApproxBlurBrush@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddRadialGradientBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCRadialGradientBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddNamedInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        CBrushRenderingGraphBuilder *this,
        struct CRenderingTechniqueFragment *a2,
        const struct CBrushRenderingGraph::GraphInputParameters *a3)
{
  __int64 v3; // rdi
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int32 v13; // esi
  unsigned int v14; // eax
  DWORD v15; // r9d
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_QWORD *)this;
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)this + 40LL);
  if ( (_DWORD)v7 )
  {
    v8 = *(_QWORD *)a3;
    v9 = *(_QWORD *)(v3 + 16);
    do
    {
      if ( *(_QWORD *)v9 == v8
        && *(_QWORD *)(v9 + 8) == *((_QWORD *)a3 + 1)
        && *(_DWORD *)(v9 + 16) == *((_DWORD *)a3 + 4) )
      {
        break;
      }
      ++v6;
      v9 += 24LL;
    }
    while ( v6 < (unsigned int)v7 );
  }
  if ( v6 >= (unsigned int)v7 )
  {
    v10 = v7 + 1;
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      v13 = -2147024362;
      v14 = 181;
      v15 = -2147024362;
    }
    else
    {
      if ( v10 <= *(_DWORD *)(v3 + 36) )
      {
        v11 = *(_QWORD *)(v3 + 16);
        v12 = 3 * v7;
        *(_OWORD *)(v11 + 8 * v12) = *(_OWORD *)a3;
        *(_QWORD *)(v11 + 8 * v12 + 16) = *((_QWORD *)a3 + 2);
        *(_DWORD *)(v3 + 40) = v10;
LABEL_9:
        v6 = *(_DWORD *)(v3 + 40) - 1;
        goto LABEL_10;
      }
      v13 = DynArrayImpl<0>::AddMultipleAndSet(v3 + 16, 0x18u, 1, a3);
      v15 = v13;
      if ( v13 >= 0 )
      {
        goto LABEL_9;
      }
      v14 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, v14, 0LL);
    ModuleFailFastForHRESULT(v13, retaddr);
  }
LABEL_10:
  CRenderingTechniqueFragment::AddNamedInput(a2, v6);
}
