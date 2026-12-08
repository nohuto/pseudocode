/*
 * XREFs of ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetCurrentFlipExSurface@CWindowNode@@AEBAPEAVCCompositionSurfaceBitmap@@XZ
 *     ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?GetTransform@CDxHandleBitmapRealization@@WBAA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CGDIBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CGDIBitmapRealization@@WBEA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOccluded@CDrawingContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?RenderRevealBorder@CWindowNode@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEBVCShape@@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?ShouldUseGDIAlphaMarginsLinearInterpolation@CDrawingContext@@QEBA_NXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::RenderImage(
        CWindowNode *this,
        struct CDrawingContext *a2,
        struct CWindowOcclusionInfo *a3,
        struct IBitmapResource *a4,
        LONG **a5,
        bool a6,
        int a7)
{
  double v7; // xmm2_8
  __m128 v9; // xmm6
  struct IBitmapResource *v10; // rdi
  unsigned int v11; // ebx
  int v12; // r12d
  LONG top; // r15d
  __int64 v14; // rsi
  LONG *v15; // rax
  __int64 (__fastcall *v16)(__int64, struct D2D_RECT_F *, __int64); // rax
  LONG left; // r11d
  LONG right; // ecx
  LONG v19; // edx
  bool v20; // cc
  LONG bottom; // eax
  LONG v22; // r8d
  __int64 v23; // rax
  __int64 (__fastcall *v24)(CGdiSpriteBitmap *, struct IBitmapRealization **); // rax
  signed __int32 CurrentRenderingRealization; // eax
  signed __int32 v26; // edi
  void (__fastcall *v27)(struct CShape *, __m128 *, unsigned __int128 *); // rax
  struct CCompositionSurfaceBitmap *CurrentFlip; // r11
  struct IBitmapResource *v29; // rcx
  __int64 v30; // r11
  int v31; // r11d
  double v32; // xmm2_8
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm4_4
  float v36; // xmm3_4
  CDrawingContext *v37; // r15
  struct CCompositionSurfaceBitmap *v38; // rax
  __int64 *v39; // rsi
  struct IBitmapResource *v40; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rdx
  CRectanglesShape *v43; // rsi
  CRectanglesShape *(__fastcall *v44)(CRectanglesShape *, char); // rax
  struct CShape *v45; // rax
  __m128i v46; // xmm0
  __int32 v47; // rcx^4
  unsigned __int64 v48; // xmm0_8
  FLOAT v49; // r10d
  FLOAT v50; // r11d
  FLOAT v51; // r9d
  FLOAT v52; // esi
  FLOAT v53; // r15d
  __int64 v54; // rcx
  unsigned __int64 v55; // xmm0_8
  FLOAT v56; // r11d
  FLOAT v57; // edx
  FLOAT v58; // r8d
  FLOAT v59; // r12d
  int v60; // r8d
  float v61; // edx
  LONG v62; // ecx
  FLOAT v63; // eax
  FLOAT v64; // ecx
  FLOAT v65; // ecx
  bool v66; // cc
  FLOAT v67; // eax
  FLOAT v68; // ecx
  FLOAT v69; // eax
  struct IBitmapResource *v70; // rbx
  struct CCompositionSurfaceBitmap *v71; // rax
  struct IBitmapResource *v72; // rcx
  char v73; // r13
  CRectanglesShape *v74; // rbx
  CRectanglesShape *(__fastcall *v75)(CRectanglesShape *, char); // rax
  CRectanglesShape *v77; // rbx
  CRectanglesShape *(__fastcall *v78)(CRectanglesShape *, char); // rax
  tagRECT v79; // xmm1
  __int64 v80; // rax
  __int64 v81; // rax
  FLOAT v82; // ecx
  LONG v83; // eax
  bool v84; // cc
  LONG v85; // ecx
  LONG v86; // edx
  signed __int32 v87; // eax
  int *v88; // rax
  signed __int32 v89; // eax
  struct CCompositionSurfaceBitmap *v90; // rax
  FLOAT v91; // r9d
  int v92; // r10d
  struct IBitmapResource *v93; // r14
  CDrawingContext *v94; // r13
  struct IBitmapResource *v95; // rcx
  bool ShouldUseGDIAlphaMarginsLinearInterpolation; // al
  __m128i v97; // xmm9
  float v98; // xmm6_4
  float v99; // xmm7_4
  LONG v100; // xmm9_4
  CRoundedRectangleShape *v101; // rsi
  __int64 v102; // rdx
  float v103; // xmm6_4
  float v104; // xmm8_4
  __int64 v105; // rdx
  signed __int32 v106; // eax
  float v107; // xmm3_4
  CDrawingContext **v108; // rcx
  int *v109; // rax
  signed __int32 v110; // eax
  signed __int32 v111; // eax
  signed __int32 v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rax
  char v115; // [rsp+30h] [rbp-D0h]
  char v116; // [rsp+31h] [rbp-CFh]
  char v117; // [rsp+32h] [rbp-CEh]
  FLOAT v118; // [rsp+34h] [rbp-CCh]
  LONG v119; // [rsp+34h] [rbp-CCh]
  struct CShape *v120; // [rsp+38h] [rbp-C8h] BYREF
  FLOAT v121; // [rsp+40h] [rbp-C0h]
  FLOAT v122; // [rsp+50h] [rbp-B0h]
  CDrawingContext *v123; // [rsp+58h] [rbp-A8h] BYREF
  FLOAT v124; // [rsp+60h] [rbp-A0h]
  CRectanglesShape *v125[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int128 v126; // [rsp+80h] [rbp-80h] BYREF
  struct D2D_RECT_F v127; // [rsp+90h] [rbp-70h]
  BOOL v128; // [rsp+A0h] [rbp-60h]
  struct IBitmapResource *v129; // [rsp+A8h] [rbp-58h]
  int v130; // [rsp+B0h] [rbp-50h]
  __m128 v131; // [rsp+C0h] [rbp-40h] BYREF
  float v132; // [rsp+D4h] [rbp-2Ch]
  int v133; // [rsp+100h] [rbp+0h]
  RECT rcSrc2; // [rsp+110h] [rbp+10h] BYREF
  char v135; // [rsp+120h] [rbp+20h]
  tagRECT rcDst; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int128 v137; // [rsp+140h] [rbp+40h] BYREF
  struct D2D_RECT_F v138; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v139; // [rsp+160h] [rbp+60h] BYREF
  __int64 v140; // [rsp+168h] [rbp+68h]
  _BYTE *v141; // [rsp+170h] [rbp+70h]
  _BYTE *v142; // [rsp+178h] [rbp+78h]
  __int64 *v143; // [rsp+180h] [rbp+80h]
  _BYTE v144[16]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v145; // [rsp+198h] [rbp+98h] BYREF
  __m128 v146[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v147; // [rsp+1E0h] [rbp+E0h]

  v129 = a4;
  v9 = 0LL;
  v123 = a2;
  v10 = a4;
  LODWORD(v139) = 0;
  v11 = 0;
  v12 = *((_DWORD *)this + 182);
  top = 0;
  v14 = HIDWORD(*((_QWORD *)this + 91));
  v128 = *((_DWORD *)this + 193) & 1;
  v117 = 0;
  v115 = 0;
  v133 = 0;
  *(_QWORD *)&v127.left = 0LL;
  *(_QWORD *)&v127.right = __PAIR64__(v14, v12);
  v126 = 0LL;
  if ( a5 )
  {
    v15 = *a5;
    v137 = 0LL;
    v16 = (__int64 (__fastcall *)(__int64, struct D2D_RECT_F *, __int64))*((_QWORD *)v15 + 6);
    if ( v16 == CRegionShape::GetTightBounds )
    {
      rcDst = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect(a5 + 2, &rcDst) )
      {
        *(float *)&v137 = (float)rcDst.left;
        *((float *)&v137 + 1) = (float)rcDst.top;
        *((float *)&v137 + 2) = (float)rcDst.right;
        *((float *)&v137 + 3) = (float)rcDst.bottom;
      }
    }
    else
    {
      v112 = v16((__int64)a5, (struct D2D_RECT_F *)&v137, 0LL);
      v26 = v112;
      if ( v112 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v112, 0x1B2u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x45Au, 0LL);
        return (unsigned int)v26;
      }
      v10 = v129;
    }
    PixelAlign(&rcSrc2.left, (unsigned int *)&v137, v7);
    left = rcSrc2.left;
    if ( rcSrc2.left <= 0 )
    {
      left = LODWORD(v127.left);
    }
    else
    {
      LODWORD(v127.left) = rcSrc2.left;
    }
    if ( rcSrc2.top > 0 )
    {
      top = rcSrc2.top;
      LODWORD(v127.top) = rcSrc2.top;
    }
    right = rcSrc2.right;
    v19 = v12;
    v20 = rcSrc2.right < v12;
    if ( rcSrc2.right < v12 )
    {
      v12 = rcSrc2.right;
      LODWORD(v127.right) = rcSrc2.right;
    }
    bottom = rcSrc2.bottom;
    if ( !v20 )
    {
      right = v19;
    }
    v22 = v14;
    if ( rcSrc2.bottom < (int)v14 )
    {
      LODWORD(v14) = rcSrc2.bottom;
      LODWORD(v127.bottom) = rcSrc2.bottom;
    }
    if ( right <= left )
    {
      goto LABEL_211;
    }
    if ( rcSrc2.bottom >= v22 )
    {
      bottom = v22;
    }
    if ( bottom <= top )
    {
LABEL_211:
      LODWORD(v14) = 0;
      v12 = 0;
      v127 = (struct D2D_RECT_F)0LL;
      top = 0;
    }
    CShape::IsAxisAlignedRectangle((CShape *)a5);
  }
  v23 = *(_QWORD *)v10;
  v120 = 0LL;
  v137 = 0LL;
  v24 = *(__int64 (__fastcall **)(CGdiSpriteBitmap *, struct IBitmapRealization **))(v23 + 64);
  if ( v24 == CGdiSpriteBitmap::GetCurrentRenderingRealization )
  {
    CurrentRenderingRealization = CGdiSpriteBitmap::GetCurrentRenderingRealization(v10, &v120);
  }
  else
  {
    CurrentRenderingRealization = ((__int64 (__fastcall *)(struct IBitmapResource *, struct CShape **, struct CWindowOcclusionInfo *))v24)(
                                    v10,
                                    &v120,
                                    a3);
  }
  v26 = CurrentRenderingRealization;
  if ( CurrentRenderingRealization < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CurrentRenderingRealization, 0x3DAu, 0LL);
  }
  else
  {
    v27 = *(void (__fastcall **)(struct CShape *, __m128 *, unsigned __int128 *))(*(_QWORD *)v120 + 40LL);
    if ( (char *)v27 == (char *)CGDIBitmapRealization::GetTransform )
    {
      CGDIBitmapRealization::GetTransform((__int64)v120, (__int64)&v131, (float *)&v137);
    }
    else if ( (char *)v27 == (char *)CGDIBitmapRealization::GetTransform )
    {
      CGDIBitmapRealization::GetTransform((__int64)v120, (__int64)&v131, (float *)&v137);
    }
    else if ( (char *)v27 == (char *)CDxHandleBitmapRealization::GetTransform )
    {
      CDxHandleBitmapRealization::GetTransform((__int64)v120, (__int64)&v131, (float *)&v137);
    }
    else
    {
      v27(v120, &v131, &v137);
    }
    v9 = (__m128)v137;
    v126 = v137;
    CurrentFlip = CWindowNode::GetCurrentFlipExSurface(this);
    v29 = (struct CCompositionSurfaceBitmap *)((char *)CurrentFlip + 72);
    if ( !CurrentFlip )
    {
      v29 = 0LL;
    }
    if ( v129 == v29 )
    {
      rcDst = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v131, (const struct D2D_RECT_F *)&v137, (float *)&rcDst.left);
      if ( (unsigned int)CCompositionSurfaceBitmap::GetSizePreference(v30) == 1 )
      {
        if ( *((_BYTE *)this + 755) )
        {
          CMILMatrix::Translate(
            (CMILMatrix *)&v131,
            (float)(*((_DWORD *)this + 176) - *((_DWORD *)this + 174))
          - (float)(*(float *)&rcDst.right - *(float *)&rcDst.left),
            0.0);
        }
      }
      else
      {
        v107 = *(float *)&rcDst.right - *(float *)&rcDst.left;
        if ( (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                             (float)(*((_DWORD *)this + 176) - *((_DWORD *)this + 174))
                           - (float)(*(float *)&rcDst.right - *(float *)&rcDst.left)) & _xmm) > 0.00390625
           || COERCE_FLOAT(COERCE_UNSIGNED_INT(
                             (float)(int)(HIDWORD(*((_QWORD *)this + 88)) - HIDWORD(*((_QWORD *)this + 87)))
                           - (float)(*(float *)&rcDst.bottom - *(float *)&rcDst.top)) & _xmm) > 0.00390625)
          && v107 > 0.0
          && (float)(*(float *)&rcDst.bottom - *(float *)&rcDst.top) > 0.0 )
        {
          v113 = *((_QWORD *)this + 87);
          v147 = 10496;
          v146[1] = (__m128)_xmm;
          v114 = *((_QWORD *)this + 88);
          v146[3] = *(__m128 *)&_xmm.r;
          v146[0] = (__m128)_xmm;
          LODWORD(v113) = *((_DWORD *)this + 176) - *((_DWORD *)this + 174);
          LOBYTE(v147) = -86;
          v146[2] = (__m128)_xmm;
          CMILMatrix::Scale(
            (CMILMatrix *)v146,
            (float)(int)v113 / v107,
            (float)(HIDWORD(v114) - HIDWORD(v113)) / (float)(*(float *)&rcDst.bottom - *(float *)&rcDst.top),
            1.0);
          CMILMatrix::Multiply(&v131, v146, (struct CMILMatrix *)&v131);
        }
      }
      CMILMatrix::Translate(
        (CMILMatrix *)&v131,
        (float)*((int *)this + 174),
        (float)(int)HIDWORD(*((_QWORD *)this + 87)));
    }
  }
  if ( v120 )
  {
    (*(void (__fastcall **)(struct CShape *))(*(_QWORD *)v120 + 16LL))(v120);
  }
  if ( v26 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x45Du, 0LL);
    return (unsigned int)v26;
  }
  if ( v12 > SLODWORD(v127.left)
    && (int)v14 > top
    && _mm_shuffle_ps(v9, v9, 170).m128_f32[0] > v9.m128_f32[0]
    && _mm_shuffle_ps(v9, v9, 255).m128_f32[0] > _mm_shuffle_ps(v9, v9, 85).m128_f32[0] )
  {
    v138 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v131, (const struct D2D_RECT_F *)&v126, &v138.left);
    *(_QWORD *)&v32 = LODWORD(v138.left);
    if ( (float)v31 > v138.left )
    {
      v138.left = (float)v31;
      *(_QWORD *)&v32 = COERCE_UNSIGNED_INT((float)v31);
    }
    v33 = v138.top;
    if ( (float)top > v138.top )
    {
      v138.top = (float)top;
      v33 = (float)top;
    }
    v34 = v138.right;
    v35 = v33;
    if ( v138.right > (float)v12 )
    {
      v138.right = (float)v12;
      v34 = (float)v12;
    }
    v36 = v138.bottom;
    if ( v138.bottom > (float)(int)v14 )
    {
      v138.bottom = (float)(int)v14;
      v36 = (float)(int)v14;
      v35 = v33;
    }
    if ( v34 <= *(float *)&v32 || v36 <= v35 )
    {
      *(_QWORD *)&v138.right = 0LL;
      *(_QWORD *)&v138.left = 0LL;
    }
    v37 = v123;
    if ( !CDrawingContext::IsOccluded((__int64)v123, &v138.left, a7) )
    {
      v38 = CWindowNode::GetCurrentFlipExSurface(this);
      v39 = (__int64 *)v129;
      v40 = (struct CCompositionSurfaceBitmap *)((char *)v38 + 72);
      if ( !v38 )
      {
        v40 = 0LL;
      }
      if ( v129 != v40 )
      {
LABEL_53:
        CRectanglesShape::CRectanglesShape((CRectanglesShape *)v146, &v138);
        v125[0] = 0LL;
        if ( a5 )
        {
          *(_QWORD *)&rcSrc2.right = 0LL;
          *(_QWORD *)&rcSrc2.left = v125;
          v135 = 1;
          v41 = CShape::TryOptimizedCombinePaths(
                  v146,
                  0LL,
                  (unsigned __int64)a5,
                  0LL,
                  1,
                  (struct CShape **)&rcSrc2.right);
          v26 = v41;
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x1C8u, 0LL);
          }
          else if ( !*(_QWORD *)&rcSrc2.right )
          {
            v87 = CShape::D2DCombine(
                    (CRectanglesShape *)v146,
                    v42,
                    (CRoundedRectangleShape *)a5,
                    0LL,
                    1,
                    (CComplexShape **)&rcSrc2.right);
            v26 = v87;
            if ( v87 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v87, 0x1D3u, 0LL);
            }
          }
          if ( v135 )
          {
            v43 = **(CRectanglesShape ***)&rcSrc2.left;
            **(_QWORD **)&rcSrc2.left = *(_QWORD *)&rcSrc2.right;
            if ( v43 )
            {
              v44 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v43;
              if ( v44 == CRectanglesShape::`scalar deleting destructor' )
              {
                CRectanglesShape::~CRectanglesShape(v43);
                CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v43);
              }
              else
              {
                v44(v43, 1);
              }
            }
          }
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x49Bu, 0LL);
            goto LABEL_155;
          }
          v45 = v125[0];
        }
        else
        {
          v45 = (struct CShape *)v146;
        }
        v126 = (unsigned __int128)v127;
        v137 = (unsigned __int128)v127;
        v46 = *(__m128i *)((char *)this + 756);
        v120 = v45;
        v116 = 0;
        v47 = v46.m128i_i32[1];
        if ( !v46.m128i_i32[0] )
        {
          v48 = _mm_srli_si128(v46, 8).m128i_u64[0];
          if ( !(_DWORD)v48 && !v47 && !HIDWORD(v48) )
          {
            goto LABEL_66;
          }
        }
        v80 = HIDWORD(*(_QWORD *)((char *)this + 756));
        rcDst = *(tagRECT *)((char *)this + 712);
        v79 = rcDst;
        rcDst.right -= v80;
        rcDst.top += *((_DWORD *)this + 191);
        rcDst.bottom -= HIDWORD(*(_QWORD *)((char *)this + 764));
        v81 = *((_QWORD *)this + 91);
        *(_QWORD *)&rcSrc2.right = v81;
        rcDst.left = *((_DWORD *)this + 189) + _mm_cvtsi128_si32((__m128i)v79);
        *(_QWORD *)&rcSrc2.left = 0LL;
        IntersectRect(&rcDst, &rcDst, &rcSrc2);
        if ( !EqualRect(&rcDst, &rcSrc2) )
        {
          v49 = *(float *)&rcDst.left;
          v50 = v127.left;
          v121 = *(float *)&rcDst.left;
          if ( rcDst.left <= SLODWORD(v127.left) )
          {
            v49 = *(float *)&v126;
            v121 = *(float *)&v126;
          }
          else
          {
            LODWORD(v126) = rcDst.left;
          }
          v51 = *((float *)&v126 + 1);
          if ( rcDst.top > SDWORD1(v126) )
          {
            v51 = *(float *)&rcDst.top;
            DWORD1(v126) = rcDst.top;
          }
          v52 = *((float *)&v126 + 2);
          v82 = *((float *)&v126 + 2);
          v83 = rcDst.right;
          v84 = rcDst.right < SDWORD2(v126);
          if ( rcDst.right < SDWORD2(v126) )
          {
            v52 = *(float *)&rcDst.right;
            DWORD2(v126) = rcDst.right;
          }
          v53 = *((float *)&v126 + 3);
          if ( !v84 )
          {
            v83 = LODWORD(v82);
          }
          v85 = rcDst.bottom;
          v86 = HIDWORD(v126);
          if ( rcDst.bottom < SHIDWORD(v126) )
          {
            v53 = *(float *)&rcDst.bottom;
            HIDWORD(v126) = rcDst.bottom;
          }
          if ( v83 <= SLODWORD(v49) )
          {
            goto LABEL_139;
          }
          if ( rcDst.bottom >= v86 )
          {
            v85 = v86;
          }
          if ( v85 <= SLODWORD(v51) )
          {
LABEL_139:
            v52 = 0.0;
            v126 = 0uLL;
            v53 = 0.0;
            v51 = 0.0;
            v121 = 0.0;
            v49 = 0.0;
          }
        }
        else
        {
LABEL_66:
          v49 = *(float *)&v126;
          v50 = v127.left;
          v51 = *((float *)&v126 + 1);
          v52 = *((float *)&v126 + 2);
          v53 = *((float *)&v126 + 3);
          v121 = *(float *)&v126;
        }
        if ( a6
          && ((v54 = *((_QWORD *)this + 85), (_DWORD)v54)
           || (v55 = _mm_srli_si128(*(__m128i *)((char *)this + 680), 8).m128i_u64[0],
               __PAIR64__(HIDWORD(v54), 0) != (unsigned int)v55)
           || HIDWORD(v55)) )
        {
          v60 = *((_DWORD *)this + 170);
          v116 = 1;
          rcSrc2 = *(RECT *)((char *)this + 696);
          LODWORD(v58) = _mm_cvtsi128_si32((__m128i)rcSrc2) + v60;
          LODWORD(v61) = rcSrc2.right - HIDWORD(*((_QWORD *)this + 85));
          v124 = v58;
          v119 = *((_DWORD *)this + 172) + rcSrc2.top;
          v62 = rcSrc2.bottom - HIDWORD(*((_QWORD *)this + 86));
          v63 = v58;
          if ( SLODWORD(v61) > SLODWORD(v58) )
          {
            v63 = v61;
          }
          if ( v62 <= v119 )
          {
            v62 = *((_DWORD *)this + 172) + rcSrc2.top;
          }
          v130 = v62;
          if ( SLODWORD(v58) <= SLODWORD(v50) )
          {
            v58 = *(float *)&v137;
            v124 = *(float *)&v137;
          }
          v59 = *((float *)&v137 + 1);
          if ( v119 > SDWORD1(v137) )
          {
            v59 = *(float *)&v119;
          }
          v122 = *((float *)&v137 + 2);
          if ( SLODWORD(v63) >= SDWORD2(v137) )
          {
            v63 = *((float *)&v137 + 2);
          }
          else
          {
            v122 = v63;
          }
          v64 = *(float *)&v130;
          v118 = *((float *)&v137 + 3);
          if ( v130 < SHIDWORD(v137) )
          {
            v118 = *(float *)&v130;
          }
          if ( SLODWORD(v63) <= SLODWORD(v58) )
          {
            goto LABEL_213;
          }
          if ( v130 >= SHIDWORD(v137) )
          {
            v64 = *((float *)&v137 + 3);
          }
          if ( SLODWORD(v64) <= SLODWORD(v59) )
          {
LABEL_213:
            v56 = 0.0;
            v118 = 0.0;
            v57 = 0.0;
            v122 = 0.0;
            v59 = 0.0;
            v124 = 0.0;
            v58 = 0.0;
          }
          else
          {
            v57 = v122;
            v56 = v118;
          }
        }
        else
        {
          v56 = *((float *)&v137 + 3);
          v57 = *((float *)&v137 + 2);
          v58 = *(float *)&v137;
          v59 = *((float *)&v137 + 1);
          v118 = *((float *)&v137 + 3);
          v122 = *((float *)&v137 + 2);
          v124 = *(float *)&v137;
        }
        if ( SLODWORD(v49) > SLODWORD(v58) )
        {
          v58 = v49;
          v124 = v49;
        }
        if ( SLODWORD(v51) > SLODWORD(v59) )
        {
          v59 = v51;
        }
        v65 = v57;
        v66 = SLODWORD(v52) < SLODWORD(v57);
        if ( SLODWORD(v52) < SLODWORD(v57) )
        {
          v57 = v52;
          v122 = v52;
        }
        v67 = v52;
        if ( !v66 )
        {
          v67 = v65;
        }
        v68 = v56;
        if ( SLODWORD(v53) < SLODWORD(v56) )
        {
          v56 = v53;
          v118 = v53;
        }
        if ( SLODWORD(v67) <= SLODWORD(v58) )
        {
          goto LABEL_214;
        }
        v69 = v53;
        if ( SLODWORD(v53) >= SLODWORD(v68) )
        {
          v69 = v68;
        }
        if ( SLODWORD(v69) <= SLODWORD(v59) )
        {
LABEL_214:
          v56 = 0.0;
          v118 = 0.0;
          v57 = 0.0;
          v122 = 0.0;
          v59 = 0.0;
          v124 = 0.0;
          v58 = 0.0;
        }
        if ( v116
          && (LODWORD(v56) != LODWORD(v53)
           || LODWORD(v57) != LODWORD(v52)
           || LODWORD(v59) != LODWORD(v51)
           || LODWORD(v58) != LODWORD(v49))
          && (SLODWORD(v57) > SLODWORD(v58) && SLODWORD(v56) > SLODWORD(v59)
           || SLODWORD(v52) > SLODWORD(v49) && SLODWORD(v53) > SLODWORD(v51))
          && ((LODWORD(v58) != 0x80000000 || v57 != NAN) && (LODWORD(v59) != 0x80000000 || v56 != NAN)
           || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsInfinite(&v126))
          && v128 )
        {
          v90 = CWindowNode::GetCurrentFlipExSurface(this);
          v93 = v129;
          v94 = v123;
          v95 = (struct CCompositionSurfaceBitmap *)((char *)v90 + 72);
          if ( !v90 )
          {
            v95 = 0LL;
          }
          if ( v129 != v95 )
          {
            ShouldUseGDIAlphaMarginsLinearInterpolation = CDrawingContext::ShouldUseGDIAlphaMarginsLinearInterpolation(v123);
            v91 = *((float *)&v126 + 1);
            v92 = LODWORD(v121);
            if ( ShouldUseGDIAlphaMarginsLinearInterpolation )
            {
              v11 |= 2u;
              v139 = v11 | 0xFF00000100000000uLL;
            }
          }
          if ( !v11 )
          {
            v73 = 0;
LABEL_172:
            if ( SLODWORD(v52) <= v92 || SLODWORD(v53) <= SLODWORD(v91) )
            {
              v37 = v123;
            }
            else
            {
              v97 = _mm_cvtsi32_si128(LODWORD(v53));
              v37 = v123;
              v98 = (float)v92;
              v99 = (float)SLODWORD(v91);
              v100 = _mm_cvtepi32_ps(v97).m128_u32[0];
              *(float *)&rcSrc2.left = (float)v92;
              *(float *)&rcSrc2.top = (float)SLODWORD(v91);
              *(float *)&rcSrc2.right = (float)SLODWORD(v52);
              rcSrc2.bottom = v100;
              if ( !CDrawingContext::IsOccluded((__int64)v123, (float *)&rcSrc2.left, a7) )
              {
                *(float *)&rcSrc2.left = v98;
                *(float *)&rcSrc2.top = v99;
                v139 = (unsigned __int64)&CRectanglesShape::`vftable';
                *(float *)&rcSrc2.right = (float)SLODWORD(v52);
                v141 = v144;
                rcSrc2.bottom = v100;
                v142 = v144;
                v143 = &v145;
                v123 = 0LL;
                v140 = 0LL;
                v145 = 0LL;
                CRectanglesShape::SetSingleRect((CRectanglesShape *)&v139, (const struct D2D_RECT_F *)&rcSrc2);
                v101 = v120;
                *(_QWORD *)&rcSrc2.left = &v123;
                *(_QWORD *)&rcSrc2.right = 0LL;
                v135 = 1;
                v26 = CShape::Combine((CRectanglesShape *)&v139, v102, v120, 0LL, 1, (struct CShape **)&rcSrc2.right);
                wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&rcSrc2);
                if ( v26 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4D9u, 0LL);
                }
                else
                {
                  v26 = CDrawingContext::FillShapeWithBitmap(
                          v37,
                          v93,
                          (const struct CMILMatrix *)&v131,
                          (const struct D2D_RECT_F **)v123,
                          0,
                          a7);
                  if ( v26 >= 0 )
                  {
                    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v139);
                    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v123);
                    goto LABEL_178;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4E1u, 0LL);
                }
                CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v139);
                v108 = &v123;
                goto LABEL_193;
              }
            }
            v101 = v120;
LABEL_178:
            if ( SLODWORD(v122) <= SLODWORD(v124)
              || SLODWORD(v118) <= SLODWORD(v59)
              || (v103 = (float)SLODWORD(v124),
                  v104 = (float)SLODWORD(v122),
                  *(float *)&rcSrc2.left = (float)SLODWORD(v124),
                  *(float *)&rcSrc2.top = (float)SLODWORD(v59),
                  *(float *)&rcSrc2.right = (float)SLODWORD(v122),
                  *(float *)&rcSrc2.bottom = (float)SLODWORD(v118),
                  CDrawingContext::IsOccluded((__int64)v37, (float *)&rcSrc2.left, a7)) )
            {
LABEL_111:
              v74 = v125[0];
              if ( v125[0] )
              {
                v75 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v125[0];
                if ( v75 == CRectanglesShape::`scalar deleting destructor' )
                {
                  CRectanglesShape::~CRectanglesShape(v125[0]);
                  CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v74);
                }
                else
                {
                  v75(v125[0], 1);
                }
              }
              goto LABEL_114;
            }
            *(float *)&rcSrc2.left = v103;
            *(float *)&rcSrc2.top = (float)SLODWORD(v59);
            v139 = (unsigned __int64)&CRectanglesShape::`vftable';
            *(float *)&rcSrc2.right = v104;
            v141 = v144;
            *(float *)&rcSrc2.bottom = (float)SLODWORD(v118);
            v142 = v144;
            v143 = &v145;
            v120 = 0LL;
            v140 = 0LL;
            v145 = 0LL;
            CRectanglesShape::SetSingleRect((CRectanglesShape *)&v139, (const struct D2D_RECT_F *)&rcSrc2);
            *(_QWORD *)&rcSrc2.right = 0LL;
            *(_QWORD *)&rcSrc2.left = &v120;
            v135 = 1;
            v26 = CShape::Combine((CRectanglesShape *)&v139, v105, v101, 0LL, 1, (struct CShape **)&rcSrc2.right);
            wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&rcSrc2);
            if ( v26 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4EEu, 0LL);
              CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v139);
              v108 = &v120;
            }
            else
            {
              v106 = CDrawingContext::FillShapeWithBitmap(
                       v37,
                       v93,
                       (const struct CMILMatrix *)&v131,
                       (const struct D2D_RECT_F **)v120,
                       v128,
                       a7);
              v26 = v106;
              if ( v106 >= 0 )
              {
                CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v139);
                std::unique_ptr<CShape>::~unique_ptr<CShape>(&v120);
                goto LABEL_111;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v106, 0x4F5u, 0LL);
              CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v139);
              v108 = &v120;
            }
LABEL_193:
            std::unique_ptr<CShape>::~unique_ptr<CShape>(v108);
            std::unique_ptr<CShape>::~unique_ptr<CShape>(v125);
LABEL_114:
            CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v146);
            goto LABEL_115;
          }
          v26 = CDrawingContext::PushRenderOptionsInternal(v94, 0LL, (const struct MilRenderOptions *)&v139, 1);
          if ( v26 >= 0 )
          {
            v91 = *((float *)&v126 + 1);
            v73 = 1;
            v92 = LODWORD(v121);
            goto LABEL_172;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4CBu, 0LL);
          std::unique_ptr<CShape>::~unique_ptr<CShape>(v125);
          CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v146);
          v37 = v123;
LABEL_117:
          if ( v117 )
          {
            CBaseClipStack::Pop((CDrawingContext *)((char *)v37 + 3112));
            --*(_QWORD *)(*((_QWORD *)v37 + 94) - 184LL);
            *((_BYTE *)v37 + 8065) = 1;
          }
          return (unsigned int)v26;
        }
        v37 = v123;
        if ( !v11 )
        {
LABEL_106:
          v70 = v129;
          v26 = CDrawingContext::FillShapeWithBitmap(
                  v37,
                  v129,
                  (const struct CMILMatrix *)&v131,
                  (const struct D2D_RECT_F **)v120,
                  v128,
                  a7);
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4B3u, 0LL);
            v77 = v125[0];
            if ( v125[0] )
            {
              v78 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v125[0];
              if ( v78 == CRectanglesShape::`scalar deleting destructor' )
              {
                CRectanglesShape::~CRectanglesShape(v125[0]);
                CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v77);
              }
              else
              {
                v78(v125[0], 1);
              }
            }
          }
          else
          {
            v71 = CWindowNode::GetCurrentFlipExSurface(this);
            v72 = (struct CCompositionSurfaceBitmap *)((char *)v71 + 72);
            if ( !v71 )
            {
              v72 = 0LL;
            }
            if ( v70 != v72
              || (v88 = PixelAlign(&rcSrc2.left, (unsigned int *)&v138, v32),
                  v89 = CWindowNode::RenderRevealBorder((__int64)this, (__int64)v37, v88, (CRoundedRectangleShape *)a5),
                  v26 = v89,
                  v89 >= 0) )
            {
              v73 = v115;
              goto LABEL_111;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, 0x4B8u, 0LL);
            std::unique_ptr<CShape>::~unique_ptr<CShape>(v125);
          }
          CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v146);
          v73 = v115;
LABEL_115:
          if ( v73 )
          {
            CDrawingContext::PopRenderOptionsInternal(v37, 1);
          }
          goto LABEL_117;
        }
        v26 = CDrawingContext::PushRenderOptionsInternal(v123, 0LL, (const struct MilRenderOptions *)&v139, 1);
        if ( v26 >= 0 )
        {
          v115 = 1;
          goto LABEL_106;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4ABu, 0LL);
LABEL_155:
        std::unique_ptr<CShape>::~unique_ptr<CShape>(v125);
        CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v146);
        goto LABEL_117;
      }
      v137 = 0LL;
      if ( !CDrawingContext::DrawAsOverlay(v37, v129, &v137) )
      {
LABEL_144:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v131.m128_f32[0] - 1.0) & _xmm) >= 0.0000011920929
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(v132 - 1.0) & _xmm) >= 0.0000011920929 )
        {
          v11 = 2;
          v139 = 0x100000002LL;
        }
        goto LABEL_53;
      }
      v109 = PixelAlign(&rcSrc2.left, (unsigned int *)&v138, v32);
      v110 = CWindowNode::RenderRevealBorder((__int64)this, (__int64)v37, v109, (CRoundedRectangleShape *)a5);
      v26 = v110;
      if ( v110 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v110, 0x472u, 0LL);
        return (unsigned int)v26;
      }
      if ( SDWORD2(v137) > (int)v137 && SHIDWORD(v137) > SDWORD1(v137) )
      {
        v111 = CDrawingContext::PushOverlayClip(v37, v39, (int *)&v137);
        v26 = v111;
        if ( v111 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v111, 0x479u, 0LL);
          return (unsigned int)v26;
        }
        v117 = 1;
        goto LABEL_144;
      }
    }
  }
  return (unsigned int)v26;
}
