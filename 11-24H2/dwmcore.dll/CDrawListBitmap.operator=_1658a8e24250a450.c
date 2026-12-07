/*
 * XREFs of ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 *     ?SetOutputToCurrentTarget@CGraphRenderingContext@CExternalEffectGraph@@QEAAXXZ
 * Callees:
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListBitmap::operator=(__int64 a1, __int64 a2)
{
  CEffectIntermediateProducer *v2; // rsi
  volatile signed __int32 *v5; // rcx
  void (*v6)(void); // rax
  int v7; // et0
  __int64 (__fastcall *v8)(CEffectIntermediateProducer *); // rax
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rsi
  void (*v11)(void); // rax
  int v12; // et0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(CEffectIntermediateProducer **)a1;
  v5 = *(volatile signed __int32 **)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v5 )
  {
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 8LL);
    if ( (char *)v6 == (char *)CMILRefCountImpl::AddReference )
    {
      v7 = _InterlockedAdd(v5, 1u);
      if ( (v7 < 0) ^ __OFSUB__(v6, CMILRefCountImpl::AddReference) | (v7 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      v6();
    }
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      v8(v2);
    }
  }
  v9 = *(volatile signed __int32 **)(a2 + 8);
  v10 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v9;
  if ( v9 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v9 + 8LL);
    if ( (char *)v11 == (char *)CMILRefCountImpl::AddReference )
    {
      v12 = _InterlockedAdd(v9, 1u);
      if ( (v12 < 0) ^ __OFSUB__(v11, CMILRefCountImpl::AddReference) | (v12 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else if ( (char *)v11 == (char *)CGDISectionBitmapRealization::AddRef )
    {
      CGDISectionBitmapRealization::AddRef((__int64)v9);
    }
    else
    {
      v11();
    }
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  return a1;
}
