/*
 * XREFs of ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCMILMatrix@@PEAW4ProtectionMode@1@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??0CExternalLayer@@IEAA@AEBUD2D_POINTANDSIZE_L@@PEAVIRenderTargetBitmap@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD3DDevice@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?Push@?$CWatermarkStack@UStackBackfaceVisibilityEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackBackfaceVisibilityEntry@CDrawingContext@@@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushProcessAttribution@CDrawingContext@@AEAAXPEBVCVisual@@PEAVCProcessAttribution@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?reserve_region@?$vector_facade@W4Type@IRenderTarget@@V?$buffer_impl@W4Type@IRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAW4Type@IRenderTarget@@_K0@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::BeginFrame(__int64 a1, __int64 *a2, __int64 a3, _OWORD *a4, int a5, __int64 a6)
{
  char v7; // r13
  __int64 (__fastcall *v11)(__int64 *, _BYTE *); // rax
  __int64 v12; // rax
  bool v13; // zf
  signed __int32 v14; // eax
  DWORD v15; // ebx
  __int64 v16; // rbx
  volatile signed __int32 *v17; // rax
  bool v18; // al
  int v19; // ebx
  __int64 v20; // rax
  float v21; // xmm0_4
  __int64 (__fastcall *v22)(__int64 *, __int64 *); // rax
  int *v23; // rax
  int v24; // ecx
  __int64 v25; // r8
  _OWORD *v26; // rcx
  char v27; // al
  char v28; // al
  __int64 v29; // rax
  char v30; // al
  _DWORD *v31; // rax
  struct CComposition *v32; // rdi
  __int64 v33; // rax
  void *v34; // r8
  __int64 v35; // rdx
  double v36; // xmm8_8
  double v37; // xmm7_8
  double v38; // xmm6_8
  int v39; // ebx
  int v40; // edi
  int v41; // eax
  _QWORD *v42; // rbx
  int v43; // eax
  __int64 v44; // r9
  __int64 v45; // rdx
  HANDLE ProcessHeap; // rax
  CExternalLayer *v47; // rax
  CExternalLayer *v48; // rdi
  struct IRenderTargetBitmap *v49; // rbx
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r8
  unsigned int v60; // [rsp+28h] [rbp-E0h]
  __int64 v61; // [rsp+38h] [rbp-D0h] BYREF
  struct IRenderTargetBitmap *v62; // [rsp+40h] [rbp-C8h] BYREF
  struct IRenderTargetBitmap *v63[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v64; // [rsp+58h] [rbp-B0h] BYREF
  int v65; // [rsp+68h] [rbp-A0h] BYREF
  int v66; // [rsp+70h] [rbp-98h] BYREF
  float v67; // [rsp+78h] [rbp-90h] BYREF
  __int64 v68; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v69[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v70; // [rsp+98h] [rbp-70h]
  _QWORD v71[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v72[2]; // [rsp+B8h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v73; // [rsp+C8h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v75; // [rsp+E8h] [rbp-20h]
  __int64 v76; // [rsp+F0h] [rbp-18h]
  _QWORD *v77; // [rsp+F8h] [rbp-10h]
  __int64 v78; // [rsp+100h] [rbp-8h]
  int *v79; // [rsp+108h] [rbp+0h]
  __int64 v80; // [rsp+110h] [rbp+8h]
  int *v81; // [rsp+118h] [rbp+10h]
  __int64 v82; // [rsp+120h] [rbp+18h]
  float *v83; // [rsp+128h] [rbp+20h]
  __int64 v84; // [rsp+130h] [rbp+28h]
  struct IRenderTargetBitmap **v85; // [rsp+138h] [rbp+30h]
  __int64 v86; // [rsp+140h] [rbp+38h]
  __int64 *v87; // [rsp+148h] [rbp+40h]
  __int64 v88; // [rsp+150h] [rbp+48h]
  __int64 v89; // [rsp+158h] [rbp+50h]
  int v90; // [rsp+160h] [rbp+58h]
  int v91; // [rsp+164h] [rbp+5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  *(_DWORD *)(a1 + 7980) = 0;
  v7 = 0;
  *(_BYTE *)(a1 + 7984) = 0;
  *(_OWORD *)(a1 + 7936) = 0LL;
  *(_OWORD *)(a1 + 7952) = 0LL;
  *(_QWORD *)(a1 + 7968) = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64 *, _BYTE *))(*a2 + 120);
  LOBYTE(v61) = 0;
  v12 = v11(a2, v69);
  v13 = *(_QWORD *)(a1 + 208) == 0LL;
  *(_OWORD *)(a1 + 56) = *(_OWORD *)v12;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v12 + 16);
  if ( v13 )
  {
    v14 = CDrawingContext::PushRenderTarget((CDrawingContext *)a1, (struct IDeviceTarget *)a2);
    v15 = v14;
    if ( v14 < 0 )
    {
      v60 = 248;
LABEL_70:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v60, 0LL);
      goto LABEL_71;
    }
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::operator=((CD3DDevice **)(a1 + 40), v17);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v18 = a3 && !CMILMatrix::IsIdentity<0>(a3);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      v19 = v18 ? 0x44 : 0;
      v20 = *a2;
      LOBYTE(v61) = v19;
      v21 = (float)*(int *)((*(__int64 (__fastcall **)(__int64 *, struct IRenderTargetBitmap **))(v20 + 88))(a2, v63) + 4);
      v22 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 88);
      *(float *)&v62 = v21;
      v23 = (int *)v22(a2, &v68);
      v66 = 0;
      v65 = 0;
      v72[0] = a2;
      v24 = *v23;
      v75 = v71;
      v77 = v72;
      v79 = &v65;
      v81 = &v66;
      v83 = &v67;
      v85 = &v62;
      v71[0] = a1;
      v87 = &v61;
      v76 = 8LL;
      v78 = 8LL;
      v67 = (float)v24;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 1LL;
      v89 = a3;
      v90 = v19;
      v91 = 0;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWING_CONTEXT_FRAME_Start,
        v25,
        9u,
        &v74);
    }
    LOBYTE(v61) = 1;
  }
  v26 = (_OWORD *)(a1 + 96);
  if ( a3 )
  {
    *v26 = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(a3 + 48);
    *(_DWORD *)(a1 + 160) = *(_DWORD *)(a3 + 64);
    v27 = CMILMatrix::IsIdentity<0>((__int64)v26);
  }
  else
  {
    *(_DWORD *)(a1 + 160) = 0;
    *(_DWORD *)v26 = 1065353216;
    *(_QWORD *)(a1 + 100) = 0LL;
    *(_QWORD *)(a1 + 108) = 0LL;
    *(_QWORD *)(a1 + 116) = 1065353216LL;
    *(_QWORD *)(a1 + 124) = 0LL;
    *(_DWORD *)(a1 + 132) = 0;
    *(_QWORD *)(a1 + 136) = 1065353216LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 152) = 0;
    *(_DWORD *)(a1 + 156) = 1065353216;
    v28 = *(_BYTE *)(a1 + 161);
    *(_BYTE *)(a1 + 160) = -86;
    *(_BYTE *)(a1 + 161) = v28 & 0xC0 | 0x29;
    v27 = 1;
  }
  *(_BYTE *)(a1 + 8064) = v27;
  if ( a4 )
  {
    *(_OWORD *)(a1 + 80) = *a4;
  }
  else
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_QWORD *)(a1 + 48) = a6;
  if ( a6 )
  {
    v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a6 + 8LL) + 32LL))(*(_QWORD *)a6 + 8LL);
    *(_OWORD *)(a1 + 164) = *(_OWORD *)v29;
    *(_QWORD *)(a1 + 180) = *(_QWORD *)(v29 + 16);
    *(_DWORD *)(a1 + 188) = *(_DWORD *)(v29 + 24);
    v30 = 1;
  }
  else
  {
    v30 = 0;
    *(_OWORD *)(a1 + 164) = 0LL;
    v70 = 0LL;
    *(_QWORD *)(a1 + 180) = 0LL;
    *(_DWORD *)(a1 + 188) = 0;
  }
  *(_BYTE *)(a1 + 192) = v30;
  *(_DWORD *)(a1 + 240) = 1;
  *(_QWORD *)(a1 + 244) = 1LL;
  *(_QWORD *)(a1 + 252) = 0LL;
  *(_QWORD *)&v64 = 0LL;
  BYTE8(v64) = 1;
  v14 = CWatermarkStack<CDrawingContext::StackBackfaceVisibilityEntry,64,2,10>::Push(a1 + 3280, &v64);
  v15 = v14;
  if ( v14 < 0 )
  {
    v60 = 317;
    goto LABEL_70;
  }
  CLightStack::Clear((CLightStack *)(a1 + 424));
  v31 = *(_DWORD **)(a1 + 7992);
  *(_QWORD *)(a1 + 3304) = 0LL;
  *v31 = 0;
  CDrawingContext::PushProcessAttribution((const void **)a1, 0LL, 0LL);
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    v32 = g_pComposition;
    v33 = 0LL;
    if ( g_pComposition )
    {
      v33 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *((_QWORD *)g_pComposition + 2) == v33 )
    {
      v34 = (void *)*((_QWORD *)g_pComposition + 3);
      if ( *((void **)g_pComposition + 4) == v34 )
      {
        QueryPerformanceCounter((LARGE_INTEGER *)g_pComposition + 18);
        v34 = (void *)*((_QWORD *)v32 + 3);
      }
      if ( a5 == 5 )
      {
        ++*((_DWORD *)v32 + 55);
      }
      else if ( a5 == 6 )
      {
        ++*((_DWORD *)v32 + 56);
      }
      *(_DWORD *)detail::vector_facade<enum IRenderTarget::Type,detail::buffer_impl<enum IRenderTarget::Type,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (struct CComposition *)((char *)v32 + 24),
                   (__int64)(*((_QWORD *)v32 + 4) - (_QWORD)v34) >> 2,
                   v34) = a5;
    }
    v7 = 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl)
    && *(_DWORD *)((*(__int64 (__fastcall **)(__int64 *, _QWORD *))(a2[1] + 24))(a2 + 1, v72) + 8) == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
    if ( *(_QWORD *)(a1 + 208) )
    {
      v15 = -2003292412;
      v35 = 4083LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)v15);
      goto LABEL_68;
    }
    *(_OWORD *)v63 = 0LL;
    CDrawingContext::GetClipBoundsWorld(a1, (float *)v63);
    *(_QWORD *)&v36 = LODWORD(v63[1]);
    if ( *(float *)&v63[1] < *(float *)v63
      || (*(_QWORD *)&v37 = HIDWORD(v63[1]),
          *(_QWORD *)&v38 = HIDWORD(v63[0]),
          *((float *)&v63[1] + 1) < *((float *)v63 + 1))
      || *(float *)v63 < -2147483600.0
      || *(float *)v63 > 2147483600.0
      || *((float *)v63 + 1) < -2147483600.0
      || *((float *)v63 + 1) > 2147483600.0
      || *(float *)&v63[1] > 2147483600.0
      || *((float *)&v63[1] + 1) > 2147483600.0 )
    {
      v15 = -2003304438;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0x47u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xE94u, 0LL);
      v35 = 4089LL;
      goto LABEL_67;
    }
    LODWORD(v64) = PixelAlign(
                     COERCE_DOUBLE((unsigned __int64)LODWORD(v63[0])),
                     0,
                     COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    v39 = v64;
    DWORD1(v64) = PixelAlign(v38, 0, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    v40 = DWORD1(v64);
    DWORD2(v64) = PixelAlign(v36, 1, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9))) - v39;
    v41 = PixelAlign(v37, 1, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    v42 = *(_QWORD **)(a1 + 32);
    HIDWORD(v64) = v41 - v40;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
    if ( *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v42[1] + 24LL))(v42 + 1, v71) != 10 )
    {
      v15 = -2003292412;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4095LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)v15);
LABEL_68:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x153u, 0LL);
      goto LABEL_71;
    }
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(*v42 + 120LL))(v42, v69);
    v63[0] = (struct IRenderTargetBitmap *)0x10000000ALL;
    v73.Ptr = (ULONGLONG)"DWM Scratch Rendertarget (G22EXT layer)";
    LODWORD(v63[1]) = 1;
    v62 = 0LL;
    v73.Size = 39;
    v43 = CExternalLayer::CreateBitmap(
            (__int64)&v73,
            &v64,
            (struct PixelFormatInfo *)v63,
            (CDeviceTextureTarget *)v69,
            1,
            (__int64 *)&v62);
    v15 = v43;
    if ( v43 < 0 )
    {
      v44 = (unsigned int)v43;
      v45 = 44LL;
      goto LABEL_60;
    }
    ProcessHeap = GetProcessHeap();
    v47 = (CExternalLayer *)HeapAlloc(ProcessHeap, 0, 0x80uLL);
    v48 = v47;
    if ( !v47 )
    {
      v15 = -2147024882;
      v45 = 50LL;
      v44 = 2147942414LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v45,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\g22extlayer.cpp",
        (const char *)v44);
      if ( v62 )
      {
        (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v62 + 16LL))(v62);
      }
      goto LABEL_62;
    }
    v49 = v62;
    CExternalLayer::CExternalLayer(v47, (const struct D2D_POINTANDSIZE_L *)&v64, v62);
    *((_BYTE *)v48 + 120) = 1;
    *(_QWORD *)v48 = &CG22EXTLayer::`vftable';
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
    if ( v49 )
    {
      (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v49 + 16LL))(v49);
    }
    LOBYTE(v50) = 1;
    v51 = CDrawingContext::PushLayer((CDrawingContext *)a1, 0LL, v48, v50, 0);
    v15 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4101LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)v51);
      *(_QWORD *)v48 = &CExternalLayer::`vftable';
      v52 = *((_QWORD *)v48 + 1);
      if ( v52 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      operator delete(v48);
      goto LABEL_68;
    }
    v15 = 0;
    *(_BYTE *)(a1 + 8069) = 1;
  }
LABEL_71:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl)
    && (v15 & 0x80000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      v55 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = 0LL;
      if ( v55 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
    }
    else
    {
      CDrawingContext::PopAllStacks((CDrawingContext *)a1, v53, v54);
      if ( *(_QWORD *)(a1 + 32) )
      {
        LOBYTE(v56) = 1;
        CDrawingContext::PopRenderTargetInternal((CDrawingContext *)a1, v56, v57);
      }
    }
    if ( v7 )
    {
      CRenderPerf::NotifyEndFrame((struct CComposition *)((char *)g_pComposition + 16));
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)(a1 + 40));
    v13 = (_BYTE)v61 == 0;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 3304) = 0LL;
    if ( !v13 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWING_CONTEXT_FRAME_Stop,
        v58,
        1u,
        &v73);
    }
  }
  return v15;
}
