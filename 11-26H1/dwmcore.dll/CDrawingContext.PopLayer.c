/*
 * XREFs of ?PopLayer@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Pop@CDrawingContext@@QEAAJXZ
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _CBlurRenderingGraphBuilder::BuildPrescale_::_2_::_lambda_1_::operator()
 *     gsl::final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___::_final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___
 *     gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___
 *     std::_Func_impl_no_alloc__CBlurRenderingGraphBuilder::Build_::_2_::_lambda_1__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 *     std::_Func_impl_no_alloc__CBlurRenderingGraphBuilder::Build_::_2_::_lambda_2__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PopLayer(CDrawingContext *this)
{
  int v1; // eax
  __m128i v3; // xmm0
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v7; // edx
  signed __int32 v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  signed __int32 v13; // eax

  v1 = *((_DWORD *)this + 66);
  v3 = 0LL;
  if ( v1 )
  {
    v4 = v1 - 1;
    *((_DWORD *)this + 66) = v4;
    v3 = *(__m128i *)(*((_QWORD *)this + 32) + 16LL * v4);
  }
  v5 = _mm_cvtsi128_si32(v3) - 6;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      return 0LL;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x101Cu, 0LL);
      return 2291674884LL;
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 94) - 1;
    v8 = 0;
    v9 = *(_QWORD *)(*((_QWORD *)this + 44) + 8LL * v7);
    *((_DWORD *)this + 94) = v7;
    v10 = *((_QWORD *)this + 93);
    if ( v10 == *((_QWORD *)this + 92) || !*(_QWORD *)(v10 - 176) )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(*((_QWORD *)this + 336) - 16LL);
    }
    if ( v9 == v11 )
    {
      v12 = *((_QWORD *)this + 336);
      if ( *(_QWORD *)(v12 - 16) )
      {
        --*(_QWORD *)(v10 - 160);
      }
      *(_QWORD *)(v12 - 16) = 0LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64, CDrawingContext *))(*(_QWORD *)v9 + 32LL))(v9, this);
      v8 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1068u, 0LL);
      }
      else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9) == 1 )
      {
        *((_BYTE *)this + 8065) = 1;
      }
    }
    if ( v9 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
    }
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1014u, 0LL);
    }
    return (unsigned int)v8;
  }
}
