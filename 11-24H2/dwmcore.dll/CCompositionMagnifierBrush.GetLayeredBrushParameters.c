/*
 * XREFs of ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CCompositionMagnifierBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateLayoutGeometryDrawListBrush@CBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBVIBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionMagnifierBrush::GetLayeredBrushParameters(
        __m128 *this,
        struct CBrushDrawListGenerator *a2,
        double a3)
{
  unsigned __int64 v3; // rdi
  struct D2D_SIZE_F v5; // xmm0_8
  CDrawingContext *v6; // rcx
  CBrushDrawListGenerator *v7; // rbx
  struct CVisual *CurrentVisual; // r15
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r14d
  double v13; // xmm6_8
  FLOAT width; // xmm7_4
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int BVIBrushParameters; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int DrawList; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // eax
  int v53; // eax
  int v54; // eax
  const struct CVisualTreePath *v55; // rdx
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  __m128 v57; // xmm1
  __m128 v58; // xmm4
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // r8
  int v62; // eax
  int v63; // eax
  int v64; // eax
  const struct CVisualTree *RootVisualTree; // r12
  CExcludeVisualReference *v66; // rbx
  CExcludeVisualReference *v67; // r14
  CVisual *VisualNoRef; // r13
  __int64 v69; // rax
  int v70; // eax
  int v71; // r15d
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // r8
  int v76; // eax
  int v77; // eax
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r8
  int v81; // eax
  int v82; // eax
  int v83; // eax
  __int64 v84; // rdx
  __int64 v85; // r8
  int v86; // eax
  int v87; // eax
  int v88; // eax
  CSurfaceDrawListBrush *v90; // rax
  int v91; // [rsp+20h] [rbp-E0h]
  int v92; // [rsp+20h] [rbp-E0h]
  struct D2D_SIZE_F v93; // [rsp+30h] [rbp-D0h] BYREF
  CSurfaceDrawListBrush *v94; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v95; // [rsp+40h] [rbp-C0h] BYREF
  char v96; // [rsp+42h] [rbp-BEh]
  __int64 v97; // [rsp+50h] [rbp-B0h] BYREF
  CSurfaceDrawListBrush *v98; // [rsp+58h] [rbp-A8h] BYREF
  const char *v99; // [rsp+60h] [rbp-A0h] BYREF
  CExcludeVisualReference *v100; // [rsp+68h] [rbp-98h] BYREF
  char v101; // [rsp+70h] [rbp-90h]
  CDxHandleBitmapRealization *v102; // [rsp+78h] [rbp-88h] BYREF
  __int64 v103; // [rsp+80h] [rbp-80h] BYREF
  __m128 v104; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v105[60]; // [rsp+A0h] [rbp-60h]
  int v106; // [rsp+DCh] [rbp-24h]
  __m128 v107; // [rsp+E0h] [rbp-20h]
  int v108; // [rsp+F0h] [rbp-10h]
  struct CBrushDrawListGenerator *v109; // [rsp+100h] [rbp+0h]
  CSurfaceDrawListBrush **v110; // [rsp+108h] [rbp+8h] BYREF
  __int64 v111; // [rsp+110h] [rbp+10h] BYREF
  char v112; // [rsp+118h] [rbp+18h]
  _BYTE v113[32]; // [rsp+120h] [rbp+20h] BYREF
  __m128 v114[4]; // [rsp+140h] [rbp+40h] BYREF
  char v115; // [rsp+180h] [rbp+80h]
  __int16 v116; // [rsp+181h] [rbp+81h]
  char v117; // [rsp+183h] [rbp+83h]
  __m128 v118; // [rsp+190h] [rbp+90h] BYREF
  __int128 v119; // [rsp+1A0h] [rbp+A0h]
  __int128 v120; // [rsp+1B0h] [rbp+B0h]
  __int128 v121; // [rsp+1C0h] [rbp+C0h]
  int v122; // [rsp+1D0h] [rbp+D0h]
  int v123; // [rsp+1ECh] [rbp+ECh]
  char v124; // [rsp+1F0h] [rbp+F0h]
  _OWORD v125[4]; // [rsp+200h] [rbp+100h] BYREF
  char v126; // [rsp+240h] [rbp+140h]
  __int16 v127; // [rsp+241h] [rbp+141h]
  char v128; // [rsp+243h] [rbp+143h]
  __int128 v129; // [rsp+250h] [rbp+150h] BYREF
  __int64 v130; // [rsp+260h] [rbp+160h]
  CDrawingContext *v131[10]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v132[4496]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14C8h] [rbp+13C8h]

  v3 = *(_QWORD *)a2;
  v5 = *(struct D2D_SIZE_F *)((char *)a2 + 44);
  v6 = *(CDrawingContext **)a2;
  v109 = a2;
  v7 = a2;
  v102 = 0LL;
  v93 = v5;
  CurrentVisual = CDrawingContext::GetCurrentVisual(v6);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v102);
  v9 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)(v3 + 24) + 16LL))(v3 + 24);
  LODWORD(v100) = 36;
  v99 = "DWM Magnifier Brush Resample Surface";
  v10 = CDrawingContext::PushOffScreenRenderingLayer(
          v3,
          (__int64)&v99,
          (unsigned int *)&v93,
          *(_DWORD *)(v9 + 8),
          3,
          &v102);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      231LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v10);
LABEL_107:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v102);
    return (unsigned int)v12;
  }
  *(_QWORD *)&v13 = LODWORD(v93.height);
  width = v93.width;
  if ( this[6].m128_i8[12] )
  {
    LODWORD(v103) = this[6].m128_i32[2];
    BYTE4(v103) = 1;
    v97 = 0x3F8000003F800000LL;
    v99 = 0LL;
    LODWORD(v100) = PixelAlign(COERCE_DOUBLE((unsigned __int64)LODWORD(v93.width)), 1, a3);
    HIDWORD(v100) = PixelAlign(v13, 1, a3);
    v15 = CDrawingContext::PushResampleLayer(
            (CDrawingContext *)v3,
            CurrentVisual,
            2,
            (__int64)&v99,
            (float *)&v97,
            &v103);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        260LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v15);
      v18 = CDrawingContext::PopLayer((__m128 *)v3, v16, v17);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          234LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v18,
          v91);
      }
      goto LABEL_107;
    }
  }
  if ( this[6].m128_i8[13] )
  {
    v19 = this[7];
    *(_DWORD *)v105 = 0;
    *(_DWORD *)&v105[20] = 0;
    *(_DWORD *)&v105[40] = 0;
    v106 = 0;
    v104 = v19;
    v20 = this[8];
    v108 = 1065353216;
    *(__m128 *)&v105[4] = v20;
    *(__m128 *)&v105[24] = this[9];
    *(__m128 *)&v105[44] = this[10];
    v107 = this[11];
    v21 = CDrawingContext::PushValueColorTransformLayer(
            (struct IDeviceTarget **)v3,
            v11,
            (const struct MilColorTransform *)&v104);
    v12 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        283LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v21);
      if ( this[6].m128_i8[12] )
      {
        v24 = CDrawingContext::PopLayer((__m128 *)v3, v22, v23);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            266LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
            (const char *)(unsigned int)v24,
            v91);
        }
      }
      v25 = CDrawingContext::PopLayer((__m128 *)v3, v22, v23);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          234LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v25,
          v91);
      }
      goto LABEL_107;
    }
  }
  v94 = 0LL;
  v99 = (const char *)&v94;
  v100 = 0LL;
  v101 = 1;
  v12 = CBrush::CreateLayoutGeometryDrawListBrush((CBrush *)this, (struct CDrawingContext *)v3, &v93, &v100);
  wil::details::out_param_t<std::unique_ptr<CDrawListBrush>>::~out_param_t<std::unique_ptr<CDrawListBrush>>((__int64)&v99);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v12);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
    if ( this[6].m128_i8[13] )
    {
      v28 = CDrawingContext::PopLayer((__m128 *)v3, v26, v27);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          289LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v28,
          v91);
      }
    }
    if ( this[6].m128_i8[12] )
    {
      v29 = CDrawingContext::PopLayer((__m128 *)v3, v26, v27);
      if ( v29 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          266LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v29,
          v91);
      }
    }
    v30 = CDrawingContext::PopLayer((__m128 *)v3, v26, v27);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v30,
        v91);
    }
    goto LABEL_107;
  }
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v131, (struct CDrawingContext *)v3, &v93);
  BVIBrushParameters = CCompositionMagnifierBrush::GetBVIBrushParameters((CCompositionMagnifierBrush *)this, v131, a3);
  v12 = BVIBrushParameters;
  if ( BVIBrushParameters < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      303LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)BVIBrushParameters);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
    if ( this[6].m128_i8[13] )
    {
      v34 = CDrawingContext::PopLayer((__m128 *)v3, v32, v33);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          289LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v34,
          v91);
      }
    }
    if ( this[6].m128_i8[12] )
    {
      v35 = CDrawingContext::PopLayer((__m128 *)v3, v32, v33);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          266LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v35,
          v91);
      }
    }
    v36 = CDrawingContext::PopLayer((__m128 *)v3, v32, v33);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v36,
        v91);
    }
    goto LABEL_107;
  }
  v118 = (__m128)(unsigned __int64)v94;
  LODWORD(v119) = 0;
  v123 = 257;
  v124 = 0;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               (CBrushDrawListGenerator *)v131,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v118,
               (struct CDrawListEntryBuilder *)v132);
  v12 = DrawList;
  if ( DrawList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      310LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)DrawList);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
    if ( this[6].m128_i8[13] )
    {
      v40 = CDrawingContext::PopLayer((__m128 *)v3, v38, v39);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          289LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v40,
          v91);
      }
    }
    if ( this[6].m128_i8[12] )
    {
      v41 = CDrawingContext::PopLayer((__m128 *)v3, v38, v39);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          266LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v41,
          v91);
      }
    }
    v42 = CDrawingContext::PopLayer((__m128 *)v3, v38, v39);
    if ( v42 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v42,
        v91);
    }
    goto LABEL_107;
  }
  v93 = 0LL;
  v43 = CDrawListCache::InternalCreate(1, (struct CDrawListCache **)&v93);
  v12 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v43);
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
    if ( this[6].m128_i8[13] )
    {
      v46 = CDrawingContext::PopLayer((__m128 *)v3, v44, v45);
      if ( v46 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          289LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v46,
          v91);
      }
    }
    if ( this[6].m128_i8[12] )
    {
      v47 = CDrawingContext::PopLayer((__m128 *)v3, v44, v45);
      if ( v47 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          266LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v47,
          v91);
      }
    }
    v48 = CDrawingContext::PopLayer((__m128 *)v3, v44, v45);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v48,
        v91);
    }
    goto LABEL_107;
  }
  CDrawListCache::Update(*(CDrawListCache **)&v93, (struct CDrawingContext *)v3, (struct CDrawListEntryBuilder *)v132);
  v128 = 0;
  v125[0] = _xmm;
  v125[1] = _xmm;
  v127 = 41;
  v125[2] = _xmm;
  v125[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
  v126 = -86;
  v49 = CDrawListCache::Render(*(__m128 **)&v93, v3, (struct ID2D1Geometry *)v125, 1.0, 5);
  v12 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      321LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v49);
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
    if ( this[6].m128_i8[13] )
    {
      v52 = CDrawingContext::PopLayer((__m128 *)v3, v50, v51);
      if ( v52 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          289LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v52,
          v92);
      }
    }
    if ( this[6].m128_i8[12] )
    {
      v53 = CDrawingContext::PopLayer((__m128 *)v3, v50, v51);
      if ( v53 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          266LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v53,
          v92);
      }
    }
    v54 = CDrawingContext::PopLayer((__m128 *)v3, v50, v51);
    if ( v54 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v54,
        v92);
    }
    goto LABEL_107;
  }
  if ( this[12].m128_i8[13] )
  {
    v55 = *(const struct CVisualTreePath **)(v3 + 7968);
    v117 = 0;
    v114[0] = (__m128)_xmm;
    v114[1] = (__m128)_xmm;
    v116 = 41;
    v114[2] = (__m128)_xmm;
    v114[3] = *(__m128 *)&_xmm.r;
    v115 = -86;
    BackdropVisualImage = CVisual::GetBackdropVisualImage(CurrentVisual, v55);
    v57 = (__m128)_mm_loadu_si128((const __m128i *)BackdropVisualImage + 6);
    v58 = (__m128)_mm_loadu_si128((const __m128i *)((char *)BackdropVisualImage + 2088));
    CMILMatrix::Translate(
      (CMILMatrix *)v114,
      COERCE_FLOAT(v57.m128_i32[0] ^ _xmm) - v58.m128_f32[0],
      COERCE_FLOAT(_mm_shuffle_ps(v57, v57, 85).m128_u32[0] ^ _xmm) - _mm_shuffle_ps(v58, v58, 85).m128_f32[0]);
    *(_QWORD *)&v129 = 6LL;
    DWORD2(v129) = 1;
    if ( !this[6].m128_i8[12] )
    {
      CMILMatrix::Scale((CMILMatrix *)v114, this[6].m128_f32[2], this[6].m128_f32[2], 0.0);
      DWORD1(v129) = 1;
    }
    v59 = CDrawingContext::PushRenderOptionsInternal(
            (CDrawingContext *)v3,
            0LL,
            (const struct MilRenderOptions *)&v129,
            1);
    v12 = v59;
    if ( v59 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        349LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v59);
      wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
      if ( this[6].m128_i8[13] )
      {
        v62 = CDrawingContext::PopLayer((__m128 *)v3, v60, v61);
        if ( v62 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            289LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
            (const char *)(unsigned int)v62,
            v92);
        }
      }
      if ( this[6].m128_i8[12] )
      {
        v63 = CDrawingContext::PopLayer((__m128 *)v3, v60, v61);
        if ( v63 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            266LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
            (const char *)(unsigned int)v63,
            v92);
        }
      }
      v64 = CDrawingContext::PopLayer((__m128 *)v3, v60, v61);
      if ( v64 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          234LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
          (const char *)(unsigned int)v64,
          v92);
      }
      goto LABEL_107;
    }
    CComposition::GetCursorVisuals(this[1].m128_i64[1], (__int64 *)&v99);
    RootVisualTree = CVisualTree::GetRootVisualTree(*(CVisualTree **)(v3 + 7944));
    v66 = v100;
    v67 = (CExcludeVisualReference *)((char *)v100 + 48 * (_QWORD)v99);
    while ( v66 != v67 )
    {
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v66);
      if ( CVisualTree::_IsInTree((__int64)RootVisualTree, (__int64)VisualNoRef, 0) )
      {
        v69 = *((_QWORD *)v66 + 3);
        v122 = 0;
        v97 = v69;
        v70 = CVisual::EnsureWorldTransform(VisualNoRef, RootVisualTree, (struct CMILMatrix *)&v118, 0LL, 0LL);
        v71 = v70;
        if ( v70 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            370LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
            (const char *)(unsigned int)v70);
          CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)v3, 1);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
          CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
          std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
          if ( this[6].m128_i8[13] )
          {
            v81 = CDrawingContext::PopLayer((__m128 *)v3, v79, v80);
            if ( v81 < 0 )
            {
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                289LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
                (const char *)(unsigned int)v81,
                v92);
            }
          }
          if ( this[6].m128_i8[12] )
          {
            v82 = CDrawingContext::PopLayer((__m128 *)v3, v79, v80);
            if ( v82 < 0 )
            {
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                266LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
                (const char *)(unsigned int)v82,
                v92);
            }
          }
          v83 = CDrawingContext::PopLayer((__m128 *)v3, v79, v80);
          if ( v83 < 0 )
          {
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              234LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
              (const char *)(unsigned int)v83,
              v92);
          }
          goto LABEL_95;
        }
        v104 = v118;
        *(_OWORD *)v105 = v119;
        *(_OWORD *)&v105[16] = v120;
        *(_OWORD *)&v105[32] = v121;
        *(_DWORD *)&v105[48] = v122;
        CMILMatrix::Multiply(&v104, v114);
        v72 = v97 + 80;
        if ( VisualNoRef != *(CVisual **)(v97 + 72) )
        {
          v72 = (__int64)VisualNoRef + 152;
        }
        v129 = *(_OWORD *)v72;
        v130 = *(_QWORD *)(v72 + 16);
        v73 = CDrawingContext::DrawSubVisualTree(
                v3,
                (struct CVisualTree *)v97,
                (unsigned int *)&v129,
                (CMILMatrix *)&v104);
        v71 = v73;
        if ( v73 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            378LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
            (const char *)(unsigned int)v73);
          CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)v3, 1);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
          CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
          std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
          if ( this[6].m128_i8[13] )
          {
            v76 = CDrawingContext::PopLayer((__m128 *)v3, v74, v75);
            if ( v76 < 0 )
            {
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                289LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
                (const char *)(unsigned int)v76,
                v92);
            }
          }
          if ( this[6].m128_i8[12] )
          {
            v77 = CDrawingContext::PopLayer((__m128 *)v3, v74, v75);
            if ( v77 < 0 )
            {
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                266LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
                (const char *)(unsigned int)v77,
                v92);
            }
          }
          v78 = CDrawingContext::PopLayer((__m128 *)v3, v74, v75);
          if ( v78 < 0 )
          {
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              234LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
              (const char *)(unsigned int)v78,
              v92);
          }
LABEL_95:
          v12 = v71;
          goto LABEL_107;
        }
      }
      v66 = (CExcludeVisualReference *)((char *)v66 + 48);
    }
    CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)v3, 1);
    v7 = v109;
  }
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v132);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v131);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v94);
  if ( this[6].m128_i8[13] )
  {
    v86 = CDrawingContext::PopLayer((__m128 *)v3, v84, v85);
    if ( v86 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        289LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v86,
        v92);
    }
  }
  if ( this[6].m128_i8[12] )
  {
    v87 = CDrawingContext::PopLayer((__m128 *)v3, v84, v85);
    if ( v87 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        266LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)v87,
        v92);
    }
  }
  v88 = CDrawingContext::PopLayer((__m128 *)v3, v84, v85);
  if ( v88 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      234LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v88,
      v92);
  }
  v98 = 0LL;
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v113,
    (struct IBitmapRealization *)(((unsigned __int64)v102 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v102 >> 64)));
  v99 = 0LL;
  v110 = &v98;
  v100 = (CExcludeVisualReference *)__PAIR64__(LODWORD(v13), LODWORD(width));
  v113[16] = 1;
  v111 = 0LL;
  v112 = 1;
  v95 = 256;
  v96 = 1;
  v12 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)v113, &v95, (float *)&v99, (__int64)&v111);
  wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)&v110);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      399LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v12);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v113);
    std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v98);
    goto LABEL_107;
  }
  v90 = v98;
  *((_QWORD *)v98 + 15) = 0LL;
  *((FLOAT *)v90 + 32) = width;
  *((_DWORD *)v90 + 33) = LODWORD(v13);
  CBrushDrawListGenerator::Reset(v7);
  v97 = (__int64)v98;
  v98 = 0LL;
  CBrushDrawListGenerator::AttachInput((__int64)v7, 0, &v97);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v97);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v113);
  std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v98);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v102);
  return 0LL;
}
