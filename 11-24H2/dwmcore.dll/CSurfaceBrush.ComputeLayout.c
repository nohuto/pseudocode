/*
 * XREFs of ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetBounds@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetTextureMemoryLayoutData@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 *     ?GetTextureMemoryLayoutData@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 *     ?HitTest@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsOpaqueRect@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 *     ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?GetLayoutParameters@CSwapchainRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAU3@PEAUD2D_RECT_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetRealization@CComponentTransform2D@@UEBAXAEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetSourceSize@CVisualSurface@@QEBAAEBUD2D_VECTOR_2F@@XZ
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsEmpty@CRectanglesShape@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CSurfaceBrush::ComputeLayout(
        CSurfaceBrush *this,
        const struct D2D_SIZE_F *a2,
        struct CContent::LayoutData *a3,
        struct CShape **a4)
{
  unsigned __int64 v4; // r12
  CSwapchainRenderStrategy *v9; // rcx
  __int64 (__fastcall *v10)(CSwapchainRenderStrategy *, const struct CSurfaceBrush *, const struct D2D_SIZE_F *, struct D2D_SIZE_F *, struct D2D_RECT_F *, struct D2D_MATRIX_3X2_F *); // rax
  CVisualSurface *Surface; // rax
  const struct D2D_VECTOR_2F *SourceSize; // rax
  __m128 dx_low; // xmm9
  __m128 dy_low; // xmm10
  DWORD v15; // esi
  float x; // xmm4_4
  float y; // xmm5_4
  FLOAT v18; // xmm0_4
  int v19; // edx
  float width; // xmm0_4
  __m128 width_low; // xmm6
  float height; // xmm1_4
  float v23; // xmm7_4
  float v24; // xmm11_4
  float v25; // xmm14_4
  __m128 v26; // xmm3
  __m128 v27; // xmm3
  __m128 v28; // xmm3
  CComponentTransform2D *v29; // rcx
  float v30; // xmm2_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm7_4
  float v34; // xmm13_4
  float v35; // xmm15_4
  float v36; // xmm0_4
  float v37; // xmm12_4
  float v38; // xmm14_4
  __m128 v39; // xmm6
  __m128 m21_low; // xmm11
  void (__fastcall *v41)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  __m128 m12_low; // xmm2
  float v43; // xmm4_4
  __m128 v45; // xmm1
  __m128 v46; // xmm2
  CRectanglesShape *v47; // rbx
  CRectanglesShape *(__fastcall *v48)(CRectanglesShape *, char); // rax
  __int64 v49; // rax
  __int64 *v50; // r14
  __int64 (__fastcall *v51)(CResource *); // rax
  __int64 v52; // rax
  char *v53; // r14
  CPolygonBuilder *v54; // rcx
  void (*v55)(void); // rax
  float v57; // xmm7_4
  float v58; // xmm6_4
  detail::liberal_expansion_policy *v59; // rcx
  _OWORD *v60; // rsi
  __m128 *v61; // rbx
  unsigned __int64 v62; // r14
  __int64 v63; // r8
  unsigned __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  _OWORD *v67; // rax
  struct D2D_RECT_F v68; // xmm6
  detail::liberal_expansion_policy *v69; // rcx
  _OWORD *v70; // rsi
  __int64 **v71; // rdx
  __int64 v72; // r9
  unsigned __int64 v73; // rdx
  HANDLE ProcessHeap; // rax
  float v75; // xmm1_4
  float v76; // xmm2_4
  float v77; // xmm0_4
  __m128 v78; // xmm3
  __m128 v79; // xmm3
  __m128 v80; // xmm3
  unsigned __int64 v81; // rcx
  __int64 v82; // rcx
  _OWORD *v83; // rax
  signed __int32 v84; // eax
  __int64 v85; // rdx
  CRectanglesShape *v86; // rbx
  CRectanglesShape *(__fastcall *v87)(CRectanglesShape *, char); // rax
  __int64 (*v88)(void); // rax
  char IsEmpty; // al
  struct CShape **v90; // rcx
  struct D2D_RECT_F v91; // xmm1
  CRectanglesShape *v92; // rax
  signed __int32 v93; // eax
  signed __int32 LayoutParameters; // eax
  unsigned __int64 v95; // r15
  void *v96; // rbx
  _BYTE *v97; // rcx
  CRectanglesShape *(__fastcall *v98)(CRectanglesShape *, char); // rax
  unsigned __int64 v99; // r12
  void *v100; // rbx
  _BYTE *v101; // rcx
  unsigned __int64 v102; // r11
  unsigned __int64 v103; // rcx
  _OWORD *v104; // r9
  unsigned __int64 v105; // r10
  _OWORD *v106; // r8
  unsigned __int64 v107; // rcx
  __m128 v108; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v109; // [rsp+58h] [rbp-B0h]
  _QWORD v110[3]; // [rsp+60h] [rbp-A8h] BYREF
  CRectanglesShape *v111; // [rsp+78h] [rbp-90h] BYREF
  struct D2D_SIZE_F v112; // [rsp+80h] [rbp-88h] BYREF
  __m128 v113; // [rsp+88h] [rbp-80h] BYREF
  __int64 v114; // [rsp+98h] [rbp-70h]
  unsigned int v115[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v116; // [rsp+B0h] [rbp-58h]
  float v117; // [rsp+B8h] [rbp-50h]
  float v118; // [rsp+BCh] [rbp-4Ch]
  __int64 v119; // [rsp+C0h] [rbp-48h]
  __int128 v120; // [rsp+C8h] [rbp-40h]
  __int32 v121; // [rsp+D8h] [rbp-30h]
  __int32 v122; // [rsp+DCh] [rbp-2Ch]
  int v123; // [rsp+E0h] [rbp-28h]
  __int64 v124; // [rsp+E4h] [rbp-24h]
  struct CShape **v125; // [rsp+F8h] [rbp-10h]
  struct D2D_RECT_F v126; // [rsp+100h] [rbp-8h] BYREF
  __m128 v127; // [rsp+110h] [rbp+8h] BYREF
  __int64 v128; // [rsp+120h] [rbp+18h]
  struct D2D_MATRIX_3X2_F v129; // [rsp+128h] [rbp+20h] BYREF
  struct D2D_MATRIX_3X2_F v130; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v131[2]; // [rsp+158h] [rbp+50h] BYREF
  void *v132; // [rsp+168h] [rbp+60h]
  _BYTE *v133; // [rsp+170h] [rbp+68h]
  __int64 **v134; // [rsp+178h] [rbp+70h]
  _BYTE v135[16]; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v136; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v137[2]; // [rsp+198h] [rbp+90h] BYREF
  void *v138; // [rsp+1A8h] [rbp+A0h]
  _BYTE *v139; // [rsp+1B0h] [rbp+A8h]
  __int64 **v140; // [rsp+1B8h] [rbp+B0h]
  _BYTE v141[16]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 *v142; // [rsp+1D0h] [rbp+C8h] BYREF

  v125 = a4;
  if ( a2->width <= 0.0 || a2->height <= 0.0 || !*((_QWORD *)this + 16) )
  {
    v15 = -2003304441;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
      2u,
      0x88980007,
      0x2BCu,
      0LL);
    return v15;
  }
  v9 = (CSwapchainRenderStrategy *)*((_QWORD *)this + 17);
  v112 = 0LL;
  v126 = 0LL;
  v111 = 0LL;
  memset(&v129, 0, sizeof(v129));
  v10 = *(__int64 (__fastcall **)(CSwapchainRenderStrategy *, const struct CSurfaceBrush *, const struct D2D_SIZE_F *, struct D2D_SIZE_F *, struct D2D_RECT_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v9 + 72LL);
  if ( (char *)v10 == (char *)CVisualSurfaceRenderStrategy::GetLayoutParameters )
  {
    Surface = CSurfaceBrush::GetSurface(this, (__int64)CVisualSurfaceRenderStrategy::GetLayoutParameters, (__int64)a3);
    SourceSize = CVisualSurface::GetSourceSize(Surface);
    dx_low = 0LL;
    dy_low = 0LL;
    v15 = 0;
    x = SourceSize->x;
    y = SourceSize->y;
    v18 = SourceSize->x + 0.0;
    v112.width = SourceSize->x;
    v112.height = y;
    *(_QWORD *)&v129.m[2][0] = 0LL;
    *(_QWORD *)&v126.left = 0LL;
    v126.right = v18;
    *(_OWORD *)&v129.m11 = *(_OWORD *)&_xmm;
    v126.bottom = y + 0.0;
  }
  else
  {
    if ( v10 == CSwapchainRenderStrategy::GetLayoutParameters )
    {
      LayoutParameters = CSwapchainRenderStrategy::GetLayoutParameters(v9, this, a2, &v112, &v126, &v129);
    }
    else
    {
      LayoutParameters = v10(v9, this, a2, &v112, &v126, &v129);
    }
    v15 = LayoutParameters;
    if ( LayoutParameters < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
        2u,
        LayoutParameters,
        0x2CDu,
        0LL);
      std::unique_ptr<CShape>::~unique_ptr<CShape>(&v111);
      return v15;
    }
    y = v112.height;
    x = v112.width;
    dy_low = (__m128)LODWORD(v129.dy);
    dx_low = (__m128)LODWORD(v129.dx);
  }
  v19 = *((_DWORD *)this + 30);
  if ( v19 == 1 )
  {
    width = a2->width;
    width_low.m128_i32[0] = 0;
    height = a2->height;
    v23 = 0.0;
    v110[1] = 0LL;
    v24 = 0.0;
    v25 = 0.0;
    v26 = _mm_shuffle_ps(*(__m128 *)&v110[1], *(__m128 *)&v110[1], 210);
    v26.m128_f32[0] = width;
    v27 = _mm_shuffle_ps(v26, v26, 39);
    v27.m128_f32[0] = height;
    v28 = _mm_shuffle_ps(v27, v27, 57);
    *(__m128 *)&v110[1] = v28;
    goto LABEL_8;
  }
  v75 = 0.0;
  v76 = 0.0;
  if ( !v19 )
  {
LABEL_63:
    v76 = y;
    v75 = x;
    goto LABEL_64;
  }
  if ( (unsigned int)(v19 - 2) <= 1 )
  {
    v75 = a2->width;
    v77 = a2->height;
    if ( x != a2->width || y != v77 )
    {
      v76 = v75 / (float)(x / y);
      if ( v76 >= v77 != (v19 == 3) )
      {
        v76 = a2->height;
        v75 = (float)(x / y) * v77;
      }
      goto LABEL_64;
    }
    goto LABEL_63;
  }
LABEL_64:
  width_low = (__m128)LODWORD(a2->width);
  width_low.m128_f32[0] = (float)(width_low.m128_f32[0] - v75) * *((float *)this + 28);
  v23 = (float)(a2->height - v76) * *((float *)this + 29);
  v78 = _mm_shuffle_ps(width_low, width_low, 225);
  v78.m128_f32[0] = v23;
  v79 = _mm_shuffle_ps(v78, v78, 198);
  v24 = width_low.m128_f32[0];
  v25 = v23;
  v79.m128_f32[0] = width_low.m128_f32[0] + v75;
  v80 = _mm_shuffle_ps(v79, v79, 39);
  v80.m128_f32[0] = v23 + v76;
  v28 = _mm_shuffle_ps(v80, v80, 57);
  v127 = v28;
LABEL_8:
  v29 = (CComponentTransform2D *)*((_QWORD *)this + 18);
  v30 = _mm_shuffle_ps(v28, v28, 170).m128_f32[0] - width_low.m128_f32[0];
  v39 = dx_low;
  v31 = v30 / x;
  v32 = (float)(_mm_shuffle_ps(v28, v28, 255).m128_f32[0] - v23) / y;
  v33 = (float)(v129.m11 * v31) + (float)(v129.m12 * 0.0);
  v34 = (float)(v129.m12 * v32) + (float)(v129.m11 * 0.0);
  v35 = v33;
  v108.m128_f32[0] = v33;
  v108.m128_f32[1] = v34;
  v36 = dy_low.m128_f32[0] * 0.0;
  v37 = (float)(v129.m22 * v32) + (float)(v129.m21 * 0.0);
  *(float *)&v110[1] = (float)(v129.m21 * v31) + (float)(v129.m22 * 0.0);
  v108.m128_f32[2] = *(float *)&v110[1];
  v108.m128_f32[3] = v37;
  dy_low.m128_f32[0] = (float)((float)(dy_low.m128_f32[0] * v32) + (float)(dx_low.m128_f32[0] * 0.0)) + v25;
  v38 = *(float *)&v110[1];
  v39.m128_f32[0] = (float)((float)(dx_low.m128_f32[0] * v31) + v36) + v24;
  HIDWORD(v109) = dy_low.m128_i32[0];
  *(float *)&v109 = v39.m128_f32[0];
  m21_low = v39;
  if ( v29 )
  {
    v41 = *(void (__fastcall **)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v29 + 208LL);
    if ( v41 == CComponentTransform2D::GetRealization )
    {
      CComponentTransform2D::GetRealization(v29, a2, &v130);
    }
    else
    {
      v41(v29, a2, &v130);
    }
    m12_low = (__m128)LODWORD(v130.m12);
    m21_low = (__m128)LODWORD(v130.m21);
    v35 = (float)(v130.m21 * v34) + (float)(v130.m11 * v33);
    m12_low.m128_f32[0] = v130.m12 * v39.m128_f32[0];
    v108.m128_f32[0] = v35;
    v34 = (float)(v130.m22 * v34) + (float)(v130.m12 * v33);
    v38 = (float)(v130.m21 * v37) + (float)(v130.m11 * *(float *)&v110[1]);
    v108.m128_f32[1] = v34;
    v43 = v130.m22 * dy_low.m128_f32[0];
    m21_low.m128_f32[0] = (float)(v130.m21 * dy_low.m128_f32[0]) + (float)(v130.m11 * v39.m128_f32[0]);
    dy_low = m12_low;
    v108.m128_f32[2] = v38;
    v37 = (float)(v130.m12 * *(float *)&v110[1]) + (float)(v130.m22 * v37);
    m21_low.m128_f32[0] = m21_low.m128_f32[0] + v130.dx;
    dy_low.m128_f32[0] = (float)((float)(v130.m12 * v39.m128_f32[0]) + v43) + v130.dy;
    v108.m128_f32[3] = v37;
    LODWORD(v109) = m21_low.m128_i32[0];
    *((float *)&v109 + 1) = dy_low.m128_f32[0];
  }
  if ( *((float *)this + 38) == 1.0
    && *((float *)this + 39) == 0.0
    && *((float *)this + 40) == 0.0
    && *((float *)this + 41) == 1.0
    && *((float *)this + 42) == 0.0
    && *((float *)this + 43) == 0.0 )
  {
    v45 = v108;
    v46.m128_u64[0] = _mm_unpacklo_ps(m21_low, dy_low).m128_u64[0];
    v110[1] = v46.m128_u64[0];
  }
  else
  {
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v127,
      (const struct D2D1::Matrix3x2F *)&v108,
      (CSurfaceBrush *)((char *)this + 152));
    v45 = v127;
    v46 = (__m128)(unsigned __int64)v128;
    v109 = v128;
    m21_low.m128_i32[0] = v128;
    LODWORD(v37) = _mm_shuffle_ps(v127, v127, 255).m128_u32[0];
    dy_low.m128_i32[0] = _mm_shuffle_ps(v46, v46, 85).m128_u32[0];
    LODWORD(v38) = _mm_shuffle_ps(v127, v127, 170).m128_u32[0];
    LODWORD(v34) = _mm_shuffle_ps(v127, v127, 85).m128_u32[0];
    v35 = v127.m128_f32[0];
    v110[1] = v128;
  }
  *(__m128 *)&v130.m11 = v45;
  if ( a4 )
  {
    v57 = a2->width;
    v58 = a2->height;
    v138 = v141;
    v137[1] = 0LL;
    v139 = v141;
    v137[0] = &CRectanglesShape::`vftable';
    v140 = &v142;
    v142 = 0LL;
    ReleaseInterface<ID2D1Geometry>(&v142);
    v60 = v139;
    v61 = (__m128 *)v138;
    v127.m128_f32[2] = v57 + 0.0;
    v62 = (v139 - (_BYTE *)v138) >> 4;
    v127.m128_f32[3] = v58 + 0.0;
    v127.m128_u64[0] = 0LL;
    if ( !(((char *)v140 - v139) >> 4) )
    {
      if ( v62 + 1 < v62 )
      {
        goto LABEL_99;
      }
      v99 = detail::liberal_expansion_policy::expand(v59, ((char *)v140 - (_BYTE *)v138) >> 4, v62 + 1);
      v108.m128_u64[0] = (unsigned __int64)operator new[](saturated_mul(v99, 0x10uLL));
      v100 = (void *)v108.m128_u64[0];
      v108.m128_u64[1] = v62;
      v109 = 0LL;
      v113 = v108;
      v114 = 0LL;
      std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
        (__int64)&v108,
        v138,
        (__int64)v139,
        &v113);
      v101 = v138;
      v138 = v100;
      if ( v101 == v141 )
      {
        v101 = 0LL;
      }
      operator delete(v101);
      v61 = (__m128 *)v138;
      v60 = (char *)v138 + 16 * v62;
      v139 = v60;
      v140 = (__int64 **)((char *)v138 + 16 * v99);
    }
    v109 = 0LL;
    v63 = ((char *)v60 - (char *)v61) >> 4;
    v4 = 1LL;
    v108.m128_u64[1] = 1LL;
    v64 = v63 - v62;
    v114 = 0LL;
    v108.m128_u64[0] = (unsigned __int64)&v61[v63];
    if ( v108.m128_u64[0] )
    {
      v114 = 1LL;
      v65 = (((char *)v60 - (char *)v61) >> 4) - v62;
      if ( v64 > 1 )
      {
        v65 = 1LL;
      }
      v66 = 16 * v65;
      v67 = &v60[v66 / 0xFFFFFFFFFFFFFFF0uLL];
      v109 = 1LL;
      if ( v60 != &v60[v66 / 0xFFFFFFFFFFFFFFF0uLL] )
      {
        v102 = v108.m128_u64[1];
        v103 = v109;
        v104 = (_OWORD *)(v108.m128_u64[0] + 16);
        do
        {
          --v60;
          if ( !v108.m128_u64[0] )
          {
            goto LABEL_58;
          }
          if ( !v103 )
          {
            goto LABEL_58;
          }
          --v103;
          --v104;
          if ( v103 >= v102 )
          {
            goto LABEL_58;
          }
          *v104 = *v60;
        }
        while ( v60 != v67 );
        v60 = v139;
      }
      if ( v64 > 1 )
      {
        if ( v63 && (!v61 || v63 < 0) )
        {
          goto LABEL_58;
        }
        if ( (__int64)(16 * v63 - 16 * v62 - 16) >> 4 > 0 )
        {
          if ( v63 < (unsigned __int64)((__int64)(16 * v63 - 16 * v62 - 16) >> 4) )
          {
            goto LABEL_58;
          }
        }
        else if ( (__int64)(16 * v63 - 16 * v62 - 16) >> 4 < 0 )
        {
          goto LABEL_58;
        }
        memmove_0((char *)&v61[v63 + 1] - (16 * v63 - 16 * v62), &v61[v62], 16 * v63 - 16 * v62 - 16);
        v60 = v139;
      }
      v139 = v60 + 1;
      v61[v62] = v127;
      v132 = v135;
      v68 = v126;
      v133 = v135;
      v134 = &v136;
      v131[1] = 0LL;
      v131[0] = &CRectanglesShape::`vftable';
      v136 = 0LL;
      ReleaseInterface<ID2D1Geometry>(&v136);
      v70 = v133;
      v71 = v134;
      v61 = (__m128 *)v132;
      v62 = (v133 - (_BYTE *)v132) >> 4;
      v127 = (__m128)v68;
      if ( !(((char *)v134 - v133) >> 4) )
      {
        while ( v62 + 1 < v62 )
        {
LABEL_99:
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
        }
        v95 = detail::liberal_expansion_policy::expand(v69, ((char *)v71 - (char *)v61) >> 4, v62 + 1);
        v108.m128_u64[0] = (unsigned __int64)operator new[](saturated_mul(v95, 0x10uLL));
        v96 = (void *)v108.m128_u64[0];
        v108.m128_u64[1] = v62;
        v109 = 0LL;
        v113 = v108;
        v114 = 0LL;
        std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
          (__int64)&v108,
          v132,
          (__int64)v133,
          &v113);
        v97 = v132;
        v132 = v96;
        if ( v97 == v135 )
        {
          v97 = 0LL;
        }
        operator delete(v97);
        v61 = (__m128 *)v132;
        v70 = (char *)v132 + 16 * v62;
        v133 = v70;
        v134 = (__int64 **)((char *)v132 + 16 * v95);
      }
      v109 = 0LL;
      v72 = ((char *)v70 - (char *)v61) >> 4;
      v108.m128_u64[1] = v4;
      v114 = 0LL;
      v73 = v72 - v62;
      v108.m128_u64[0] = (unsigned __int64)&v61[v72];
      if ( v108.m128_u64[0] )
      {
        v114 = v4;
        v81 = v72 - v62;
        if ( v73 > v4 )
        {
          v81 = v4;
        }
        v82 = 16 * v81;
        v83 = &v70[v82 / 0xFFFFFFFFFFFFFFF0uLL];
        v109 = v4;
        if ( v70 != &v70[v82 / 0xFFFFFFFFFFFFFFF0uLL] )
        {
          v105 = v108.m128_u64[1];
          v106 = (_OWORD *)(v108.m128_u64[0] + 16);
          v107 = v109;
          do
          {
            --v70;
            if ( !v107 )
            {
              goto LABEL_58;
            }
            --v107;
            --v106;
            if ( v107 >= v105 )
            {
              goto LABEL_58;
            }
            *v106 = *v70;
          }
          while ( v70 != v83 );
          v70 = v133;
        }
        if ( v73 > v4 )
        {
          if ( v72 && (!v61 || v72 < 0) )
          {
            goto LABEL_58;
          }
          if ( (__int64)(16 * v72 - 16 * v62 - 16) >> 4 > 0 )
          {
            if ( v72 < (unsigned __int64)((__int64)(16 * v72 - 16 * v62 - 16) >> 4) )
            {
              goto LABEL_58;
            }
          }
          else if ( (__int64)(16 * v72 - 16 * v62 - 16) >> 4 < 0 )
          {
            goto LABEL_58;
          }
          memmove_0((char *)v61 + 16 * v72 - (16 * v72 - 16 * v62 - 16), &v61[v62], 16 * v72 - 16 * v62 - 16);
          v70 = v133;
        }
        v108.m128_u64[1] = 0LL;
        LOBYTE(v109) = v4;
        v133 = v70 + 1;
        v61[v62] = v127;
        v124 = 0x28083F800000LL;
        *(float *)v115 = v35;
        *(float *)&v115[1] = v34;
        v108.m128_u64[0] = (unsigned __int64)&v111;
        v117 = v38;
        v118 = v37;
        v121 = m21_low.m128_i32[0];
        v122 = dy_low.m128_i32[0];
        v116 = 0LL;
        v119 = 0LL;
        v120 = _xmm;
        v123 = 0;
        v84 = CShape::TryOptimizedCombinePaths(
                v137,
                0LL,
                (unsigned __int64)v131,
                v115,
                v4,
                (struct CShape **)&v108.m128_u64[1]);
        v15 = v84;
        if ( v84 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v84, 0x1C8u, 0LL);
        }
        else if ( !v108.m128_u64[1] )
        {
          v93 = CShape::D2DCombine(
                  (CRectanglesShape *)v137,
                  v85,
                  (CRoundedRectangleShape *)v131,
                  v115,
                  v4,
                  (CComplexShape **)&v108.m128_u64[1]);
          v15 = v93;
          if ( v93 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v93, 0x1D3u, 0LL);
          }
        }
        if ( (_BYTE)v109 )
        {
          v86 = *(CRectanglesShape **)v108.m128_u64[0];
          *(_QWORD *)v108.m128_u64[0] = v108.m128_u64[1];
          if ( v86 )
          {
            v87 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v86;
            if ( v87 == CRectanglesShape::`scalar deleting destructor' )
            {
              CRectanglesShape::~CRectanglesShape(v86);
              CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v86);
            }
            else
            {
              v87(v86, v4);
            }
          }
        }
        if ( (v15 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
            2u,
            v15,
            0x301u,
            0LL);
        }
        else
        {
          v88 = *(__int64 (**)(void))(*(_QWORD *)v111 + 16LL);
          if ( (char *)v88 == (char *)CRectanglesShape::IsEmpty )
          {
            IsEmpty = CRectanglesShape::IsEmpty(v111);
          }
          else
          {
            IsEmpty = v88();
          }
          if ( !IsEmpty )
          {
            CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v131);
            CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v137);
            v90 = v125;
            v91 = v126;
            v92 = v111;
            *(_OWORD *)a3 = *(_OWORD *)&v130.m11;
            *((_QWORD *)a3 + 2) = v110[1];
            *(struct D2D_RECT_F *)((char *)a3 + 24) = v91;
            *v90 = v92;
            return v15;
          }
          v15 = -2003304441;
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
            2u,
            0x88980007,
            0x306u,
            0LL);
        }
        CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v131);
        CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v137);
        v47 = v111;
        if ( !v111 )
        {
          return v15;
        }
        v98 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v111;
        if ( v98 != CRectanglesShape::`scalar deleting destructor' )
        {
          v98(v111, v4);
          return v15;
        }
        CRectanglesShape::~CRectanglesShape(v111);
        goto LABEL_42;
      }
    }
LABEL_58:
    _invalid_parameter_noinfo_noreturn();
  }
  v47 = v111;
  *(__m128 *)a3 = v45;
  *((_QWORD *)a3 + 2) = v46.m128_u64[0];
  *(struct D2D_RECT_F *)((char *)a3 + 24) = v126;
  if ( v47 )
  {
    v48 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v47;
    if ( v48 != CRectanglesShape::`scalar deleting destructor' )
    {
      v48(v47, 1);
      return v15;
    }
    *(_QWORD *)v47 = &CRectanglesShape::`vftable';
    v49 = (__int64)(*((_QWORD *)v47 + 3) - *((_QWORD *)v47 + 2)) >> 4;
    if ( v49 )
    {
      *((_QWORD *)v47 + 3) -= 16 * v49;
    }
    v50 = (__int64 *)*((_QWORD *)v47 + 7);
    if ( v50 )
    {
      v51 = *(__int64 (__fastcall **)(CResource *))(*v50 + 16);
      if ( v51 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
          &v110[1],
          v50[2]);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v110[1], 0LL) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v110[1] + 16LL));
        }
        CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v50);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v110[1], 0LL) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v110[1] + 16LL));
        }
        wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>((CResourceWeakRef **)&v110[1]);
      }
      else
      {
        v51(*((CResource **)v47 + 7));
      }
      *((_QWORD *)v47 + 7) = 0LL;
    }
    v52 = (__int64)(*((_QWORD *)v47 + 3) - *((_QWORD *)v47 + 2)) >> 4;
    if ( v52 )
    {
      *((_QWORD *)v47 + 3) -= 16 * v52;
    }
    v53 = (char *)*((_QWORD *)v47 + 2);
    *((_QWORD *)v47 + 2) = 0LL;
    if ( v53 != (char *)v47 + 40 && v53 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v53);
    }
    v54 = (CPolygonBuilder *)*((_QWORD *)v47 + 1);
    if ( v54 )
    {
      *((_QWORD *)v47 + 1) = 0LL;
      v55 = *(void (**)(void))(*(_QWORD *)v54 + 16LL);
      if ( (char *)v55 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v54);
      }
      else
      {
        v55();
      }
    }
LABEL_42:
    CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v47);
  }
  return v15;
}
