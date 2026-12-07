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
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CreateTechniqueForFragment(__int64 *a1, __int64 *a2, _DWORD *a3)
{
  CRenderingTechnique *v6; // rax
  CRenderingTechnique *v7; // rax
  CRenderingTechnique *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // edx
  signed __int32 v14; // esi
  unsigned int v15; // eax
  CRenderingTechnique *v16; // [rsp+30h] [rbp-18h] BYREF
  CRenderingTechnique **v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = (CRenderingTechnique *)MIDL_user_allocate(0x118uLL);
  if ( v6 )
  {
    v7 = CRenderingTechnique::CRenderingTechnique(v6, *a1, a2);
    v8 = v7;
    if ( v7 )
    {
      v10 = *a1 + 144;
      v16 = v7;
      v11 = *(_DWORD *)(v10 + 24);
      v12 = v11 + 1;
      if ( v11 + 1 < v11 )
      {
        v14 = -2147024362;
        v15 = 181;
      }
      else
      {
        if ( v12 <= *(_DWORD *)(v10 + 20) )
        {
          *(_QWORD *)(*(_QWORD *)v10 + 8LL * v11) = v8;
          *(_DWORD *)(v10 + 24) = v12;
LABEL_7:
          *a3 = *(_DWORD *)(v10 + 24) - 1;
          return 0;
        }
        v17 = &v16;
        v14 = DynArrayImpl<0>::Grow(v10, 8u, 1, 0, (unsigned __int64 *)&v17);
        if ( v14 >= 0 )
        {
          *(_QWORD *)((unsigned int)(8 * (*(_DWORD *)(v10 + 24))++) + *(_QWORD *)v10) = *v17;
          goto LABEL_7;
        }
        v15 = 192;
      }
      v9 = v14;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v15, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x25Eu, 0LL);
      CRenderingTechnique::`scalar deleting destructor'(v8);
      return v9;
    }
  }
  v9 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25Bu, 0LL);
  return v9;
}
