/*
 * XREFs of ?PopLayer@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _lambda_1081fb77a3a3c81cdcc31a57fa3e9375_::operator()
 *     gsl::final_action__lambda_7c326dd339b6b31d734cab6f1173b304___::_final_action__lambda_7c326dd339b6b31d734cab6f1173b304___
 *     gsl::final_action__lambda_88cfa773221f8f0f13642871a04a878f___::_final_action__lambda_88cfa773221f8f0f13642871a04a878f___
 *     std::_Func_impl_no_alloc__lambda_239ebeae39ba09a417b6b83fb5c00141__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ??1CD2DLayer@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCD2DLayer@@V1@@@SAXPEAX@Z
 *     ?GetType@CResampleLayer@@UEBA?AW4LayerType@CLayer@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PopLayer(__m128 *this, __int64 a2, __int64 a3)
{
  __int32 v3; // eax
  __m128i v5; // xmm0
  unsigned __int32 v6; // eax
  int v7; // ecx
  unsigned int v9; // edx
  signed __int32 v10; // esi
  CD2DLayer *v11; // rdi
  unsigned __int64 v12; // rcx
  CD2DLayer *v13; // rdx
  unsigned __int64 v14; // rax
  void *(__fastcall *v15)(CD2DLayer *__hidden, unsigned int); // rax
  __int64 (__fastcall *v16)(CD2DLayer *, __m128 *); // rax
  signed __int32 v17; // eax
  __int64 (*v18)(__int64); // rax
  int v19; // eax

  v3 = this[17].m128_i32[0];
  v5 = 0LL;
  if ( v3 )
  {
    v6 = v3 - 1;
    this[17].m128_i32[0] = v6;
    v5 = *(__m128i *)(this[16].m128_u64[1] + 16LL * v6);
  }
  v7 = _mm_cvtsi128_si32(v5) - 6;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      return 0LL;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x10F2u, 0LL);
      return 2291674884LL;
    }
  }
  else
  {
    v9 = this[24].m128_i32[0] - 1;
    v10 = 0;
    v11 = *(CD2DLayer **)(this[22].m128_u64[1] + 8LL * v9);
    this[24].m128_i32[0] = v9;
    v12 = this[47].m128_u64[0];
    if ( v12 == this[46].m128_u64[1] || !*(_QWORD *)(v12 - 176) )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = *(CD2DLayer **)(this[168].m128_u64[1] - 16);
    }
    if ( v11 == v13 )
    {
      v14 = this[168].m128_u64[1];
      if ( *(_QWORD *)(v14 - 16) )
      {
        --*(_QWORD *)(v12 - 160);
      }
      *(_QWORD *)(v14 - 16) = 0LL;
    }
    else
    {
      v16 = *(__int64 (__fastcall **)(CD2DLayer *, __m128 *))(*(_QWORD *)v11 + 32LL);
      if ( (char *)v16 == (char *)CD2DLayer::RestoreState )
      {
        v17 = CD2DLayer::RestoreState(v11, (struct CDrawingContext *)this, a3);
      }
      else if ( (char *)v16 == (char *)CExternalLayer::RestoreState )
      {
        v17 = CExternalLayer::RestoreState((__m128 *)v11, this, a3);
      }
      else
      {
        v17 = v16(v11, this);
      }
      v10 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x113Eu, 0LL);
      }
      else
      {
        v18 = *(__int64 (**)(__int64))(*(_QWORD *)v11 + 8LL);
        if ( (char *)v18 != (char *)&COffScreenRenderingLayer::GetType )
        {
          v19 = v18 == CResampleLayer::GetType
              ? CResampleLayer::GetType((__int64)v11)
              : ((__int64 (__fastcall *)(CD2DLayer *))v18)(v11);
          if ( v19 == 1 )
          {
            this[504].m128_i8[1] = 1;
          }
        }
      }
    }
    if ( v11 )
    {
      v15 = **(void *(__fastcall ***)(CD2DLayer *__hidden, unsigned int))v11;
      if ( v15 == CD2DLayer::`scalar deleting destructor' )
      {
        CD2DLayer::~CD2DLayer(v11);
        CThreadLocalObjectCache<CD2DLayer,CD2DLayer>::Free(v11);
      }
      else
      {
        v15(v11, 1u);
      }
    }
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x10EAu, 0LL);
    }
    return (unsigned int)v10;
  }
}
