/*
 * XREFs of ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Grow@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::PushOffScreenRenderingLayer(
        __int64 a1,
        struct CResourceTag *a2,
        unsigned int *a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  __m128 v6; // xmm2
  __m128i v7; // xmm0
  _QWORD *v11; // rsi
  __m128i v12; // xmm3
  int v13; // ecx
  int v14; // ecx
  __int64 *v15; // rdi
  __int64 v16; // rax
  signed __int32 v17; // eax
  __int64 v18; // rbx
  DWORD v19; // edi
  HANDLE ProcessHeap; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int128 v24; // xmm0
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // edx
  signed __int32 v30; // eax
  unsigned int v31; // eax
  signed __int32 v32; // r12d
  int v33; // ebx
  __int64 v34; // rcx
  unsigned int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // [rsp+30h] [rbp-50h] BYREF
  __int128 v40; // [rsp+38h] [rbp-48h] BYREF
  char v41[8]; // [rsp+48h] [rbp-38h] BYREF
  int v42; // [rsp+50h] [rbp-30h]
  _BYTE v43[4]; // [rsp+60h] [rbp-20h] BYREF
  int v44; // [rsp+64h] [rbp-1Ch]
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v7 = (__m128i)*a3;
  v11 = 0LL;
  if ( *(float *)v7.m128i_i32 <= 0.0 || (v12 = (__m128i)a3[1], *(float *)v12.m128i_i32 <= 0.0) )
  {
    v19 = -2147024809;
    v36 = 1511;
    goto LABEL_30;
  }
  *(_QWORD *)&v40 = 0LL;
  if ( (_mm_cvtsi128_si32(v7) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v6.m128_f32[0] = (float)(int)*(float *)v7.m128i_i32 - *(float *)v7.m128i_i32;
    v6 = _mm_cmple_ss(v6, (__m128)LODWORD(FLOAT_N0_5));
    v13 = (int)*(float *)v7.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
  }
  else
  {
    *(float *)&v39 = *(float *)v7.m128i_i32 + 6291456.25;
    v13 = (int)((_DWORD)v39 << 10) >> 11;
  }
  DWORD2(v40) = v13;
  if ( (_mm_cvtsi128_si32(v12) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v6.m128_f32[0] = (float)(int)*(float *)v12.m128i_i32 - *(float *)v12.m128i_i32;
    v14 = (int)*(float *)v12.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v6, (__m128)LODWORD(FLOAT_N0_5)));
  }
  else
  {
    *(float *)&v39 = *(float *)v12.m128i_i32 + 6291456.25;
    v14 = (int)((_DWORD)v39 << 10) >> 11;
  }
  v15 = *(__int64 **)(a1 + 24);
  HIDWORD(v40) = v14;
  (*(void (__fastcall **)(__int64 *, _BYTE *))(v15[1] + 24))(v15 + 1, v43);
  v16 = *v15;
  v44 = 1;
  (*(void (__fastcall **)(__int64 *, char *))(v16 + 120))(v15, v41);
  v42 = a4;
  v39 = 0LL;
  v17 = CExternalLayer::CreateBitmap(
          a2,
          (UINT32 *)&v40,
          (struct PixelFormatInfo *)v43,
          (struct RenderTargetInfo *)v41,
          a5,
          &v39);
  v18 = v39;
  v19 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x25u, 0LL);
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 0, 0x78uLL);
    if ( !v11 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *v11 = &CExternalLayer::`vftable';
    v11[1] = v18;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    }
    v24 = v40;
    *((_DWORD *)v11 + 8) = 0;
    v11[5] = 0LL;
    *((_OWORD *)v11 + 1) = v24;
    *(_QWORD *)((char *)v11 + 108) = 1065353216LL;
    v11[6] = 1065353216LL;
    v11[7] = 0LL;
    *((_DWORD *)v11 + 16) = 0;
    *(_QWORD *)((char *)v11 + 68) = 1065353216LL;
    *(_QWORD *)((char *)v11 + 76) = 0LL;
    *((_DWORD *)v11 + 21) = 0;
    v11[11] = 1065353216LL;
    v11[12] = 0LL;
    *((_DWORD *)v11 + 26) = 0;
    *((_BYTE *)v11 + 113) &= 0xE9u;
    *((_BYTE *)v11 + 113) |= 0x29u;
    *((_BYTE *)v11 + 112) = -86;
    *v11 = &COffScreenRenderingLayer::`vftable';
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( (v19 & 0x80000000) != 0 )
  {
    v36 = 1507;
LABEL_30:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v36, 0LL);
    if ( v11 )
    {
      CExternalLayer::~CExternalLayer((CExternalLayer *)v11);
      operator delete(v11);
    }
    return v19;
  }
  v40 = 6uLL;
  if ( *(_DWORD *)(a1 + 264) == *(_DWORD *)(a1 + 268) )
  {
    v37 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
            a1 + 256,
            v21,
            v22,
            v23,
            (const void **)(a1 + 256));
    v19 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v37);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xFE5u, 0LL);
      goto LABEL_35;
    }
  }
  v25 = *(_QWORD *)(a1 + 256);
  v26 = 2LL * *(unsigned int *)(a1 + 264);
  v39 = (__int64)v11;
  *(_OWORD *)(v25 + 8 * v26) = v40;
  ++*(_DWORD *)(a1 + 264);
  v27 = *(_DWORD *)(a1 + 276);
  if ( v27 <= *(_DWORD *)(a1 + 264) )
  {
    v27 = *(_DWORD *)(a1 + 264);
  }
  *(_DWORD *)(a1 + 276) = v27;
  v28 = *(_DWORD *)(a1 + 376);
  v29 = v28 + 1;
  if ( v28 + 1 < v28 )
  {
    v19 = -2147024362;
    v31 = 183;
    v32 = -2147024362;
    goto LABEL_24;
  }
  if ( v29 > *(_DWORD *)(a1 + 372) )
  {
    v32 = DynArrayImpl<0>::AddMultipleAndSet(a1 + 352, 8u, 1, &v39);
    v19 = v32;
    if ( v32 >= 0 )
    {
      goto LABEL_21;
    }
    v31 = 194;
LABEL_24:
    v33 = v19;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v31, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0xFEAu, 0LL);
    goto LABEL_43;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 352) + 8LL * v28) = v11;
  *(_DWORD *)(a1 + 376) = v29;
LABEL_21:
  v30 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v11 + 24LL))(v11, a1);
  v19 = v30;
  if ( v30 >= 0 )
  {
    ++dword_1803F9668;
    ++dword_1803F9718;
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xFEFu, 0LL);
  --*(_DWORD *)(a1 + 376);
  v33 = v19;
LABEL_43:
  v38 = *(_DWORD *)(a1 + 264);
  if ( v38 )
  {
    *(_DWORD *)(a1 + 264) = v38 - 1;
    goto LABEL_35;
  }
  v19 = v33;
  if ( v33 < 0 )
  {
LABEL_35:
    v36 = 1515;
    goto LABEL_30;
  }
LABEL_26:
  v34 = v11[1];
  *a6 = v34;
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
  }
  return v19;
}
