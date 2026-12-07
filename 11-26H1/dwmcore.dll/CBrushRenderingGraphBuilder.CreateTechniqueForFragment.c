/*
 * XREFs of ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 *     ??_GCRenderingTechnique@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CreateTechniqueForFragment(__int64 *a1, __int64 *a2, _DWORD *a3)
{
  CRenderingTechnique *v6; // rax
  CRenderingTechnique *v7; // rax
  CRenderingTechnique *v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned int v11; // edx
  signed __int32 v12; // edi
  unsigned int v14; // eax
  unsigned int v15; // eax
  CRenderingTechnique *v16; // [rsp+58h] [rbp+20h] BYREF

  v6 = (CRenderingTechnique *)MIDL_user_allocate(0x118uLL);
  if ( !v6 )
  {
    v8 = 0LL;
    goto LABEL_9;
  }
  v7 = CRenderingTechnique::CRenderingTechnique(v6, *a1, a2);
  v8 = v7;
  if ( !v7 )
  {
LABEL_9:
    v12 = -2147024882;
    v14 = 593;
    goto LABEL_10;
  }
  v9 = *a1 + 144;
  v16 = v7;
  v10 = *(_DWORD *)(v9 + 24);
  v11 = v10 + 1;
  if ( v10 + 1 < v10 )
  {
    v12 = -2147024362;
    v15 = 183;
  }
  else
  {
    if ( v11 <= *(_DWORD *)(v9 + 20) )
    {
      *(_QWORD *)(*(_QWORD *)v9 + 8LL * v10) = v8;
      *(_DWORD *)(v9 + 24) = v11;
LABEL_6:
      *a3 = *(_DWORD *)(v9 + 24) - 1;
      return 0;
    }
    v12 = DynArrayImpl<0>::AddMultipleAndSet(v9, 8u, 1, &v16);
    if ( v12 >= 0 )
    {
      goto LABEL_6;
    }
    v15 = 194;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v15, 0LL);
  v14 = 596;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v14, 0LL);
  if ( v8 )
  {
    CRenderingTechnique::`scalar deleting destructor'(v8);
  }
  return (unsigned int)v12;
}
