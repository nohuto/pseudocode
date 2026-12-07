/*
 * XREFs of ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CExternalLayer@@IEAA@AEBUD2D_POINTANDSIZE_L@@PEAVIRenderTargetBitmap@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MarkDirty@CCachedTarget@CCachedVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::Update(
        __int64 **this,
        struct D2D_RECT_F *a2,
        int a3,
        struct IRenderTargetBitmap *a4)
{
  signed __int32 v4; // edi
  char v7; // r15
  char v8; // r13
  __int64 *v9; // r12
  _OWORD *v10; // rdx
  __int64 *v11; // rbx
  float v12; // xmm6_4
  __int64 *v13; // rcx
  float v14; // xmm6_4
  float v15; // xmm7_4
  __int64 (__fastcall *v16)(__int64 *); // rax
  unsigned __int8 v17; // al
  struct Windows::Foundation::Numerics::float4x4 *v18; // r8
  char **v19; // rcx
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  int v26; // ecx
  float v27; // xmm6_4
  float v28; // xmm7_4
  int v29; // ecx
  int v30; // ecx
  __int64 *v31; // rax
  __int128 v32; // xmm3
  __int64 v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v37; // eax
  __m128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  bool v41; // al
  CDrawingContext *v42; // rcx
  __int64 *v43; // rdi
  __int64 v44; // rax
  void (__fastcall *v45)(__int64 *, CDrawingContext **); // r14
  signed __int32 v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rdx
  int v49; // eax
  signed __int32 v50; // eax
  char v51; // r14
  double v52; // xmm0_8
  int v53; // eax
  double v54; // xmm0_8
  int v55; // ebx
  int v56; // eax
  CDrawingContext *v57; // r13
  CExternalLayer *v58; // r14
  int v59; // edx
  __int64 *v60; // rbx
  __int64 v61; // rax
  CDeviceTextureTarget *v62; // rax
  signed __int32 v63; // eax
  struct IRenderTargetBitmap *v64; // rbx
  HANDLE ProcessHeap; // rax
  CExternalLayer *v66; // rax
  __int64 v67; // r9
  struct D2D_RECT_F v68; // xmm0
  unsigned int v69; // eax
  __int64 v70; // rcx
  CDrawingContext *v71; // rdi
  __int64 v72; // rax
  __int64 *v73; // rcx
  COcclusionContext *v74; // rbx
  struct CVisualTree *v75; // rax
  signed __int32 v76; // eax
  __int64 v77; // rdx
  __int64 v78; // r8
  signed __int32 v79; // eax
  CDrawingContext *v80; // rdx
  __m128i v81; // xmm1
  int v82; // eax
  int v83; // eax
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rax
  int v87; // eax
  int v88; // eax
  signed __int32 v89; // eax
  __int64 v90; // rdx
  __int64 v91; // r8
  char *v92; // rdx
  CComposition *v93; // rcx
  unsigned __int64 FrameTargetTime; // rax
  struct CComposition *v95; // rcx
  __int64 *v96; // rax
  CDrawingContext *v97; // rdx
  __m128i v98; // xmm1
  int v99; // eax
  int v100; // eax
  unsigned int v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rax
  int v104; // eax
  int v105; // eax
  signed __int32 v106; // eax
  int v107; // ebx
  __int64 *v108; // rsi
  void **v109; // r14
  void *v110; // rbx
  void **v111; // rax
  HANDLE v112; // rax
  unsigned __int8 v114; // [rsp+40h] [rbp-C0h]
  char v115; // [rsp+40h] [rbp-C0h]
  CDrawingContext *v116; // [rsp+48h] [rbp-B8h] BYREF
  struct D2D_RECT_F *v117; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-A8h] BYREF
  int v119; // [rsp+60h] [rbp-A0h]
  struct IRenderTargetBitmap *v120; // [rsp+68h] [rbp-98h] BYREF
  char **v121; // [rsp+70h] [rbp-90h] BYREF
  int v122; // [rsp+78h] [rbp-88h]
  int v123; // [rsp+7Ch] [rbp-84h]
  float v124; // [rsp+80h] [rbp-80h] BYREF
  float v125; // [rsp+88h] [rbp-78h] BYREF
  float v126; // [rsp+90h] [rbp-70h] BYREF
  float v127; // [rsp+98h] [rbp-68h] BYREF
  int v128; // [rsp+A0h] [rbp-60h] BYREF
  int v129; // [rsp+A8h] [rbp-58h] BYREF
  int v130; // [rsp+B0h] [rbp-50h] BYREF
  __m256i v131; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v132; // [rsp+E0h] [rbp-20h]
  __int128 v133; // [rsp+F0h] [rbp-10h]
  int v134; // [rsp+100h] [rbp+0h]
  __m128 v135; // [rsp+110h] [rbp+10h] BYREF
  __int128 v136; // [rsp+120h] [rbp+20h]
  __int128 v137; // [rsp+130h] [rbp+30h]
  __int128 v138; // [rsp+140h] [rbp+40h]
  int v139; // [rsp+150h] [rbp+50h]
  __m128 v140; // [rsp+160h] [rbp+60h] BYREF
  __int128 v141; // [rsp+170h] [rbp+70h]
  __int128 v142; // [rsp+180h] [rbp+80h]
  __int128 v143; // [rsp+190h] [rbp+90h]
  int v144; // [rsp+1A0h] [rbp+A0h]
  struct D2D_RECT_F v145; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v146; // [rsp+1B8h] [rbp+B8h]
  struct D2D_RECT_F v147; // [rsp+1C0h] [rbp+C0h] BYREF
  char *v148[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v149; // [rsp+1E0h] [rbp+E0h]
  _EVENT_DATA_DESCRIPTOR v150; // [rsp+1F0h] [rbp+F0h] BYREF
  char **v151; // [rsp+200h] [rbp+100h]
  __int64 v152; // [rsp+208h] [rbp+108h]
  char **v153; // [rsp+210h] [rbp+110h]
  __int64 v154; // [rsp+218h] [rbp+118h]
  float *v155; // [rsp+220h] [rbp+120h]
  __int64 v156; // [rsp+228h] [rbp+128h]
  float *v157; // [rsp+230h] [rbp+130h]
  __int64 v158; // [rsp+238h] [rbp+138h]
  float *v159; // [rsp+240h] [rbp+140h]
  __int64 v160; // [rsp+248h] [rbp+148h]
  float *v161; // [rsp+250h] [rbp+150h]
  __int64 v162; // [rsp+258h] [rbp+158h]
  int *v163; // [rsp+260h] [rbp+160h]
  __int64 v164; // [rsp+268h] [rbp+168h]
  int *v165; // [rsp+270h] [rbp+170h]
  __int64 v166; // [rsp+278h] [rbp+178h]
  int *v167; // [rsp+280h] [rbp+180h]
  __int64 v168; // [rsp+288h] [rbp+188h]
  LPVOID *p_lpMem; // [rsp+290h] [rbp+190h]
  __int64 v170; // [rsp+298h] [rbp+198h]
  void *retaddr; // [rsp+328h] [rbp+228h]

  v120 = a4;
  v4 = 0;
  v116 = 0LL;
  v117 = a2;
  v7 = 0;
  v8 = 0;
  v9 = (__int64 *)(*(__int64 (__fastcall **)(__int64 *))(*this[1] + 144))(this[1]);
  if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo((float *)this + 4, v117) )
  {
    *((_OWORD *)this + 1) = *v10;
    CCachedVisualImage::CCachedTarget::MarkDirty((CBackdropVisualImage **)this);
  }
  if ( *((_DWORD *)this + 8) != a3 )
  {
    *((_DWORD *)this + 8) = a3;
    CCachedVisualImage::CCachedTarget::MarkDirty((CBackdropVisualImage **)this);
  }
  v11 = v9 + 2;
  v12 = *((float *)v120 + 4);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      *(float *)((*(__int64 (__fastcall **)(__int64 *, struct D2D_RECT_F *))(v9[2] + 120))(
                                   v9 + 2,
                                   &v145)
                               + 16)
                    - v12) & _xmm) > 0.0000011920929 )
  {
    (*(void (__fastcall **)(__int64 *))(*v11 + 160))(v9 + 2);
    CCachedVisualImage::CCachedTarget::MarkDirty((CBackdropVisualImage **)this);
  }
  if ( !*((_BYTE *)this + 56) )
  {
    goto LABEL_96;
  }
  (*(void (__fastcall **)(__int64 *, struct D2D_RECT_F **))(*v9 + 88))(v9, &v117);
  v13 = *this;
  *(_QWORD *)&v145.left = 0LL;
  v14 = (float)(int)v117;
  v15 = (float)SHIDWORD(v117);
  v16 = *(__int64 (__fastcall **)(__int64 *))(*v13 + 208);
  v145.right = (float)(int)v117;
  v145.bottom = (float)SHIDWORD(v117);
  v17 = v16(v13);
  v114 = v17;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v19 = (char **)*this;
    v20 = *((float *)this + 5);
    v21 = *((float *)this + 4);
    v22 = *((float *)this + 7) - v20;
    LODWORD(lpMem) = *((unsigned __int8 *)*this + 2020);
    v148[0] = v19[17];
    v129 = HIDWORD(v117);
    v128 = (int)v117;
    v151 = (char **)&v121;
    v153 = v148;
    v155 = &v124;
    v157 = &v125;
    v159 = &v126;
    v161 = &v127;
    v163 = &v128;
    v165 = &v129;
    v127 = v22;
    v23 = *((float *)this + 6);
    v167 = &v130;
    v121 = v19;
    p_lpMem = &lpMem;
    v130 = v17;
    v126 = v23 - v21;
    v125 = v20;
    v124 = v21;
    v152 = 8LL;
    v154 = 8LL;
    v156 = 4LL;
    v158 = 4LL;
    v160 = 4LL;
    v162 = 4LL;
    v164 = 4LL;
    v166 = 4LL;
    v168 = 4LL;
    v170 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_CVI_UPDATE,
      (__int64)v18,
      0xBu,
      &v150);
  }
  v24 = *((float *)this + 4);
  v25 = *((float *)this + 5);
  v26 = *((_DWORD *)this + 8);
  v27 = (float)(v14 - 0.0) / (float)(*((float *)this + 6) - v24);
  v28 = (float)(v15 - 0.0) / (float)(*((float *)this + 7) - v25);
  if ( v26 )
  {
    v29 = v26 - 2;
    if ( v29 )
    {
      if ( v29 == 1 )
      {
        v27 = fmaxf(v27, v28);
        v28 = v27;
      }
    }
    else
    {
      v27 = fminf(v27, v28);
      v28 = v27;
    }
  }
  else
  {
    v27 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v28 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  v30 = 0;
  v31 = *this;
  v32 = _xmm;
  *(_OWORD *)((char *)v131.m256i_i64 + 4) = 0uLL;
  *(float *)&v131.m256i_i32[5] = v28;
  *(float *)v131.m256i_i32 = v27;
  v131.m256i_i64[3] = 0LL;
  v132 = _xmm;
  *(_QWORD *)((char *)&v133 + 4) = COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v25) ^ _xmm) * v28) + 0.0);
  HIDWORD(v133) = 1065353216;
  *(float *)&v133 = (float)(COERCE_FLOAT(LODWORD(v24) ^ _xmm) * v27) + 0.0;
  v134 = 0;
  v33 = v31[20];
  if ( v33 )
  {
    v34 = *(_OWORD *)(v33 + 16);
    v140 = *(__m128 *)v33;
    v35 = *(_OWORD *)(v33 + 32);
    v141 = v34;
    v36 = *(_OWORD *)(v33 + 48);
    v37 = *(_DWORD *)(v33 + 64);
    v142 = v35;
    v144 = v37;
    v143 = v36;
    CMILMatrix::Multiply(&v140, (__m128 *)&v131);
    v38 = v140;
    v30 = v144;
    v39 = v141;
    v134 = v144;
    v32 = v142;
    v40 = v143;
    *(__m128 *)v131.m256i_i8 = v140;
    *(_OWORD *)&v131.m256i_u64[2] = v141;
    v132 = v142;
    v133 = v143;
  }
  else
  {
    v40 = v133;
    v39 = *(_OWORD *)&v131.m256i_u64[2];
    v38 = *(__m128 *)v131.m256i_i8;
  }
  v139 = v30;
  v135 = v38;
  v136 = v39;
  v137 = v32;
  v138 = v40;
  v41 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v135, &v135, v18);
  LOWORD(v139) = v139 & 0xC003;
  if ( !v41 )
  {
    v4 = -2003304441;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980007, 0x775u, 0LL);
    goto LABEL_96;
  }
  v147 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v135, &v145, &v147.left);
  (*(void (__fastcall **)(__int64 *, _QWORD))(v9[2] + 152))(v9 + 2, *((unsigned int *)v120 + 2));
  v42 = v116;
  v43 = *this;
  v44 = **this;
  v116 = 0LL;
  v45 = *(void (__fastcall **)(__int64 *, CDrawingContext **))(v44 + 240);
  if ( v42 )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v45(v43, &v116);
  if ( !v9 )
  {
    v11 = 0LL;
  }
  v46 = CDrawingContext::BeginFrame(
          (__int64)v116,
          v11,
          (__int64)&v131,
          &`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue,
          (unsigned int)(v114 != 0) + 5,
          0LL);
  v4 = v46;
  if ( v46 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x789u, 0LL);
    goto LABEL_96;
  }
  v47 = 0LL;
  v115 = 1;
  v48 = *((_QWORD *)v116 + 5);
  v49 = *(_DWORD *)(v48 + 368);
  if ( v49 )
  {
    v47 = *(_QWORD *)(*(_QWORD *)(v48 + 344) + 8LL * (unsigned int)(v49 - 1));
  }
  *(_BYTE *)(v47 + 79) = 1;
  ++dword_18044DC38;
  ++dword_18044DCFC;
  if ( (float)(*((float *)this + 6) - *((float *)this + 4)) > (float)(int)v117
    || (float)(*((float *)this + 7) - *((float *)this + 5)) > (float)SHIDWORD(v117) )
  {
    v135.m128_u64[0] = 0x600000003LL;
    LODWORD(v136) = 1;
    v50 = CDrawingContext::PushRenderOptionsInternal(v116, 0LL, (const struct MilRenderOptions *)&v135, 1);
    v4 = v50;
    if ( v50 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x7A4u, 0LL);
LABEL_87:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
      {
        v106 = CDrawingContext::EndFrame(v116);
        v107 = v106;
        if ( v106 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v106, 0x800u, 0LL);
        }
        if ( !v4 || v4 >= 0 && v107 < 0 )
        {
          v4 = v107;
        }
      }
      else
      {
        CDrawingContext::EndFrame(v116);
      }
      goto LABEL_96;
    }
    v7 = 1;
  }
  v51 = v7;
  if ( (*(_DWORD *)((*this)[17] + 96) & 0x400) != 0
    && (*(float *)v131.m256i_i32 < 0.40000001 || *(float *)&v131.m256i_i32[5] < 0.40000001) )
  {
    *(_QWORD *)&v52 = LODWORD(v147.right);
    *(float *)&v52 = (float)(v147.right - v147.left) * 0.5;
    v53 = PixelAlign(v52, 1, *(double *)&v40);
    *(_QWORD *)&v54 = LODWORD(v147.bottom);
    v55 = v53;
    *(float *)&v54 = (float)(v147.bottom - v147.top) * 0.5;
    v56 = PixelAlign(v54, 1, *(double *)&v40);
    v57 = v116;
    v121 = 0LL;
    v58 = 0LL;
    v59 = *(_DWORD *)(*((_QWORD *)v116 + 5) + 960LL);
    if ( v59 < v55 )
    {
      v55 = *(_DWORD *)(*((_QWORD *)v116 + 5) + 960LL);
    }
    v122 = v55;
    v60 = (__int64 *)*((_QWORD *)v116 + 4);
    if ( v59 < v56 )
    {
      v56 = v59;
    }
    v123 = v56;
    (*(void (__fastcall **)(__int64 *, char **))(v60[1] + 24))(v60 + 1, v148);
    v61 = *v60;
    HIDWORD(v148[0]) = 1;
    v120 = 0LL;
    v62 = (CDeviceTextureTarget *)(*(__int64 (__fastcall **)(__int64 *, __m128 *))(v61 + 120))(v60, &v135);
    v119 = 52;
    lpMem = "DWM Scratch Rendertarget (linear interpolation layer";
    v63 = CExternalLayer::CreateBitmap((__int64)&lpMem, &v121, (struct PixelFormatInfo *)v148, v62, 1, (__int64 *)&v120);
    v64 = v120;
    v4 = v63;
    if ( v63 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0x18u, 0LL);
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      v66 = (CExternalLayer *)HeapAlloc(ProcessHeap, 0, 0x88uLL);
      v58 = v66;
      if ( !v66 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      CExternalLayer::CExternalLayer(v66, (const struct D2D_POINTANDSIZE_L *)&v121, v64);
      v68 = v145;
      *(_QWORD *)v58 = &CLinearInterpolationLayer::`vftable';
      *(struct D2D_RECT_F *)((char *)v58 + 120) = v68;
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v4 < 0 )
    {
      v69 = 4037;
      goto LABEL_49;
    }
    LOBYTE(v67) = 1;
    v4 = CDrawingContext::PushLayer(v57, 0LL, v58, v67, 0);
    if ( v4 < 0 )
    {
      v69 = 4043;
LABEL_49:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v69, 0LL);
      if ( v58 )
      {
        *(_QWORD *)v58 = &CExternalLayer::`vftable';
        v70 = *((_QWORD *)v58 + 1);
        if ( v70 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
        }
        operator delete(v58);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x7BBu, 0LL);
      goto LABEL_78;
    }
    v8 = 1;
    v51 = 0;
  }
  v71 = v116;
  v72 = (*(__int64 (__fastcall **)(__int64 *, struct D2D_RECT_F *))(**this + 232))(*this, &v147);
  v73 = *this;
  v74 = (COcclusionContext *)v72;
  v146 = 0LL;
  v145 = v147;
  v75 = (struct CVisualTree *)(*(__int64 (__fastcall **)(__int64 *))(*v73 + 216))(v73);
  v76 = CDrawingContext::DrawVisualTree(v71, v75, &v145.left, v74, 2, v51, 0LL);
  v4 = v76;
  if ( v76 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v76, 0x7D1u, 0LL);
  }
  else
  {
    if ( v8 )
    {
      v8 = 0;
      v79 = CDrawingContext::PopLayerInternal((__int64)v116, v77, v78);
      v4 = v79;
      if ( v79 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v79, 0x7D6u, 0LL);
        goto LABEL_78;
      }
    }
    if ( v7 )
    {
      v80 = v116;
      v7 = 0;
      v149 = 0LL;
      v81 = 0LL;
      v82 = *((_DWORD *)v116 + 68);
      if ( v82 )
      {
        *((_DWORD *)v116 + 68) = v82 - 1;
      }
      v83 = *((_DWORD *)v80 + 182);
      if ( v83 )
      {
        v84 = v83 - 1;
        *((_DWORD *)v80 + 182) = v84;
        v85 = 3LL * v84;
        v86 = *((_QWORD *)v80 + 90);
        v81 = *(__m128i *)(v86 + 8 * v85);
        v149 = *(_QWORD *)(v86 + 8 * v85 + 16);
      }
      v87 = v149;
      *((_DWORD *)v80 + 60) = _mm_cvtsi128_si32(v81);
      *((_DWORD *)v80 + 63) = v87;
      v88 = HIDWORD(v149);
      *((_DWORD *)v80 + 61) = _mm_cvtsi128_si32(_mm_srli_si128(v81, 4));
      *((_DWORD *)v80 + 62) = _mm_cvtsi128_si32(_mm_srli_si128(v81, 12));
      *((_DWORD *)v80 + 64) = v88;
    }
    *((_BYTE *)this + 57) = *((_BYTE *)v116 + 7982);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl)
      && (v115 = 0, v89 = CDrawingContext::EndFrame(v116), v4 = v89, v89 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, 0x7E4u, 0LL);
    }
    else
    {
      if ( g_LockAndReadCVI )
      {
        v92 = (char *)v116 + 24;
        if ( !v116 )
        {
          v92 = 0LL;
        }
        (*(void (__fastcall **)(__int64 *, char *))(*v9 + 112))(v9, v92);
      }
      v93 = g_pComposition;
      *((_BYTE *)this + 56) = 0;
      FrameTargetTime = CComposition::GetFrameTargetTime(v93);
      v95 = g_pComposition;
      this[5] = (__int64 *)FrameTargetTime;
      v96 = 0LL;
      if ( v95 )
      {
        v96 = (__int64 *)*((_QWORD *)v95 + 116);
      }
      this[6] = v96;
    }
  }
  if ( v8 )
  {
    CDrawingContext::PopLayerInternal((__int64)v116, v90, v91);
  }
LABEL_78:
  if ( v7 )
  {
    v97 = v116;
    v146 = 0LL;
    v98 = 0LL;
    v99 = *((_DWORD *)v116 + 68);
    if ( v99 )
    {
      *((_DWORD *)v116 + 68) = v99 - 1;
    }
    v100 = *((_DWORD *)v97 + 182);
    if ( v100 )
    {
      v101 = v100 - 1;
      *((_DWORD *)v97 + 182) = v101;
      v102 = 3LL * v101;
      v103 = *((_QWORD *)v97 + 90);
      v98 = *(__m128i *)(v103 + 8 * v102);
      v146 = *(_QWORD *)(v103 + 8 * v102 + 16);
    }
    v104 = v146;
    *((_DWORD *)v97 + 60) = _mm_cvtsi128_si32(v98);
    *((_DWORD *)v97 + 63) = v104;
    v105 = HIDWORD(v146);
    *((_DWORD *)v97 + 61) = _mm_cvtsi128_si32(_mm_srli_si128(v98, 4));
    *((_DWORD *)v97 + 62) = _mm_cvtsi128_si32(_mm_srli_si128(v98, 12));
    *((_DWORD *)v97 + 64) = v105;
  }
  if ( v115 )
  {
    goto LABEL_87;
  }
LABEL_96:
  if ( !dword_18044BDF0 || !(*(unsigned __int8 (__fastcall **)(__int64 *))(**this + 208))(*this) || v4 >= 0 )
  {
    goto LABEL_119;
  }
  v108 = *this;
  v109 = (void **)DwmDbg::DbgString::DbgString(v148, word_180343A7C);
  if ( v4 <= -2147418113 )
  {
    switch ( v4 )
    {
      case -2147418113:
        DwmDbg::DbgString::DbgString((char **)&lpMem, "E_UNEXPECTED");
        goto LABEL_117;
      case -2147467263:
        DwmDbg::DbgString::DbgString((char **)&lpMem, "E_NOTIMPL");
        goto LABEL_117;
      case -2147467262:
        DwmDbg::DbgString::DbgString((char **)&lpMem, "E_NOINTERFACE");
        goto LABEL_117;
      case -2147467260:
        DwmDbg::DbgString::DbgString((char **)&lpMem, "E_ABORT");
        goto LABEL_117;
      case -2147467259:
        DwmDbg::DbgString::DbgString((char **)&lpMem, "E_FAIL");
        goto LABEL_117;
    }
    goto LABEL_113;
  }
  switch ( v4 )
  {
    case -2147221184:
      DwmDbg::DbgString::DbgString((char **)&lpMem, "E_DRAW");
      break;
    case -2147024882:
      DwmDbg::DbgString::DbgString((char **)&lpMem, "E_OUTOFMEMORY");
      break;
    case -2147024809:
      DwmDbg::DbgString::DbgString((char **)&lpMem, "E_INVALIDARG");
      break;
    default:
LABEL_113:
      DwmDbg::DbgString::DbgString((char **)&lpMem, "0x%x", v4);
      break;
  }
LABEL_117:
  v110 = lpMem;
  v111 = (void **)DwmDbg::DbgString::DbgString((char **)&v121, "BVI-FailedRenderWalk-%s", (const char *)lpMem);
  CBackdropVisualImage::LogEtwEvent((__int64)v108, v111, v109);
  if ( v110 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v110);
  }
LABEL_119:
  if ( v116 )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v116 + 16LL))(v116);
  }
  return (unsigned int)v4;
}
