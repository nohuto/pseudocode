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
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::PushOffScreenRenderingLayer(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        int a5,
        CMILRefCountImpl **a6)
{
  __m128 v6; // xmm2
  __m128i v7; // xmm0
  CMILRefCountImpl **v8; // r12
  __m128i v12; // xmm3
  __int64 *v13; // rsi
  char *v14; // r14
  __int64 v15; // rcx
  _DWORD *(__fastcall *v16)(__int64, _DWORD *); // rax
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  signed __int32 v19; // eax
  __int64 v20; // rbx
  DWORD v21; // esi
  HANDLE ProcessHeap; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 v26; // xmm0
  char v27; // al
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // edx
  __int64 (__fastcall *v33)(char *, __int64); // rax
  signed __int32 v34; // eax
  CMILRefCountImpl *v35; // rcx
  void (*v36)(void); // rax
  int v37; // eax
  DWORD v38; // ebx
  unsigned int v39; // eax
  signed __int32 v41; // r12d
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // [rsp+30h] [rbp-50h] BYREF
  __int128 v45; // [rsp+38h] [rbp-48h] BYREF
  CMILRefCountImpl **v46; // [rsp+48h] [rbp-38h]
  char v47[8]; // [rsp+50h] [rbp-30h] BYREF
  int v48; // [rsp+58h] [rbp-28h]
  _DWORD v49[4]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v7 = (__m128i)*a3;
  v8 = a6;
  v46 = a6;
  if ( *(float *)v7.m128i_i32 <= 0.0 || (v12 = (__m128i)a3[1], *(float *)v12.m128i_i32 <= 0.0) )
  {
    v21 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x659u, 0LL);
    return v21;
  }
  *(_QWORD *)&v45 = 0LL;
  if ( (_mm_cvtsi128_si32(v7) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v6.m128_f32[0] = (float)(int)*(float *)v7.m128i_i32 - *(float *)v7.m128i_i32;
    v6 = _mm_cmple_ss(v6, (__m128)LODWORD(FLOAT_N0_5));
    DWORD2(v45) = (int)*(float *)v7.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
  }
  else
  {
    *(float *)&v44 = *(float *)v7.m128i_i32 + 6291456.25;
    DWORD2(v45) = (int)((_DWORD)v44 << 10) >> 11;
  }
  if ( (_mm_cvtsi128_si32(v12) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v6.m128_f32[0] = (float)(int)*(float *)v12.m128i_i32 - *(float *)v12.m128i_i32;
    HIDWORD(v45) = (int)*(float *)v12.m128i_i32
                 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v6, (__m128)LODWORD(FLOAT_N0_5)));
  }
  else
  {
    *(float *)&v44 = *(float *)v12.m128i_i32 + 6291456.25;
    HIDWORD(v45) = (int)((_DWORD)v44 << 10) >> 11;
  }
  v13 = *(__int64 **)(a1 + 32);
  v14 = 0LL;
  v15 = (__int64)(v13 + 1);
  v16 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(v13[1] + 24);
  if ( v16 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v15, v49);
  }
  else
  {
    v16(v15, v49);
  }
  v17 = *v13;
  v49[1] = 1;
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(v17 + 120);
  if ( v18 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    CDeviceTextureTarget::GetRenderTargetInfo((__int64)v13, (__int64)v47);
  }
  else
  {
    v18((__int64)v13, (__int64)v47);
  }
  v48 = a4;
  v44 = 0LL;
  v19 = CExternalLayer::CreateBitmap(a2, &v45, (struct PixelFormatInfo *)v49, (CDeviceTextureTarget *)v47, a5, &v44);
  v20 = v44;
  v21 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x25u, 0LL);
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v14 = (char *)HeapAlloc(ProcessHeap, 0, 0x78uLL);
    if ( !v14 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *(_QWORD *)v14 = &CExternalLayer::`vftable';
    *((_QWORD *)v14 + 1) = v20;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    }
    v26 = v45;
    *((_DWORD *)v14 + 8) = 0;
    *((_QWORD *)v14 + 5) = 0LL;
    *((_OWORD *)v14 + 1) = v26;
    *(_QWORD *)(v14 + 108) = 1065353216LL;
    *((_QWORD *)v14 + 6) = 1065353216LL;
    *((_QWORD *)v14 + 7) = 0LL;
    *((_DWORD *)v14 + 16) = 0;
    *(_QWORD *)(v14 + 68) = 1065353216LL;
    *(_QWORD *)(v14 + 76) = 0LL;
    *((_DWORD *)v14 + 21) = 0;
    *((_QWORD *)v14 + 11) = 1065353216LL;
    *((_QWORD *)v14 + 12) = 0LL;
    *((_DWORD *)v14 + 26) = 0;
    v27 = v14[113] & 0xE9;
    v14[112] = -86;
    v14[113] = v27 | 0x29;
    *(_QWORD *)v14 = &COffScreenRenderingLayer::`vftable';
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( (v21 & 0x80000000) != 0 )
  {
    v38 = v21;
    v39 = 1621;
LABEL_35:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, v39, 0LL);
    if ( v14 )
    {
      CExternalLayer::~CExternalLayer((CExternalLayer *)v14);
      operator delete(v14);
    }
    return v21;
  }
  v45 = 6uLL;
  if ( *(_DWORD *)(a1 + 272) == *(_DWORD *)(a1 + 276) )
  {
    v37 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
            a1 + 264,
            v23,
            v24,
            v25,
            (const void **)(a1 + 264));
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v37);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x10BBu, 0LL);
      goto LABEL_33;
    }
  }
  v28 = *(_QWORD *)(a1 + 264);
  v29 = 2LL * *(unsigned int *)(a1 + 272);
  v44 = (__int64)v14;
  *(_OWORD *)(v28 + 8 * v29) = v45;
  ++*(_DWORD *)(a1 + 272);
  v30 = *(_DWORD *)(a1 + 284);
  if ( v30 <= *(_DWORD *)(a1 + 272) )
  {
    v30 = *(_DWORD *)(a1 + 272);
  }
  *(_DWORD *)(a1 + 284) = v30;
  v31 = *(_DWORD *)(a1 + 384);
  v32 = v31 + 1;
  if ( v31 + 1 < v31 )
  {
    v21 = -2147024362;
    v43 = 181;
    v41 = -2147024362;
LABEL_57:
    v38 = v21;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, v43, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x10C0u, 0LL);
LABEL_50:
    v42 = *(_DWORD *)(a1 + 272);
    if ( v42 )
    {
      *(_DWORD *)(a1 + 272) = v42 - 1;
      goto LABEL_34;
    }
LABEL_33:
    v21 = v38;
LABEL_34:
    v39 = 1629;
    goto LABEL_35;
  }
  if ( v32 <= *(_DWORD *)(a1 + 380) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 360) + 8LL * v31) = v14;
    *(_DWORD *)(a1 + 384) = v32;
    goto LABEL_25;
  }
  v41 = DynArrayImpl<0>::AddMultipleAndSet(a1 + 360, 8u, 1, &v44);
  v21 = v41;
  if ( v41 < 0 )
  {
    v43 = 192;
    goto LABEL_57;
  }
  v8 = v46;
LABEL_25:
  v33 = *(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v14 + 24LL);
  if ( (char *)v33 == (char *)CD2DLayer::ApplyState )
  {
    v34 = CD2DLayer::ApplyState((CD2DLayer *)v14, (struct CDrawingContext *)a1, v24);
  }
  else if ( (char *)v33 == (char *)COffScreenRenderingLayer::ApplyState )
  {
    v34 = COffScreenRenderingLayer::ApplyState((COffScreenRenderingLayer *)v14, (const void **)a1, v24, v25);
  }
  else
  {
    v34 = v33(v14, a1);
  }
  v21 = v34;
  if ( v34 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x10C5u, 0LL);
    --*(_DWORD *)(a1 + 384);
    v38 = v21;
    goto LABEL_50;
  }
  ++dword_18044CC38;
  ++dword_18044CCE8;
  v35 = (CMILRefCountImpl *)*((_QWORD *)v14 + 1);
  *v8 = v35;
  if ( v35 )
  {
    v36 = *(void (**)(void))(*(_QWORD *)v35 + 8LL);
    if ( (char *)v36 == (char *)CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v35);
    }
    else
    {
      v36();
    }
  }
  return v21;
}
