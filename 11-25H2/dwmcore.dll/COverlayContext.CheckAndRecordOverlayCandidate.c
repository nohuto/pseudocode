/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@PEAV1@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@_KAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCCornerRects@@AEBVCMILMatrix@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@8_N9W4OverlaySize@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?CalcOverlaySize@COverlayContext@@AEBA?AW4OverlaySize@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?DoesContain@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetAdapterLuid@CDxHandleBitmapRealization@@UEBA?AU_LUID@@XZ
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetContentType@CGlobalCompositionSurfaceInfo@@UEBA?AW4BufferContentType@@XZ
 *     ?GetDevice@CDxHandleBitmapRealization@@UEBAPEAVCD3DDevice@@XZ
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetRealizationCount@CGlobalCompositionSurfaceInfo@@UEBAIXZ
 *     ?GetSyncLockGroupId@CDDisplayRenderTarget@@UEBAIXZ
 *     ?Init@CDirectFlipInfo@@QEAAXPEAVIOverlayMonitorTarget@@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@W4Enum@DirectFlipMode@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 *     ?IsDirectFlip@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsHardwareProtected@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsPanelFitterCompatibleScale@COverlayContext@@AEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?IsScanoutCompatible@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?OverlaysEnabled@COverlayContext@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?reserve_region@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall COverlayContext::CheckAndRecordOverlayCandidate(
        COverlayContext *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        CDxHandleBitmapRealization *a5,
        float *a6,
        float *a7,
        __int64 a8,
        __int128 *a9,
        __int64 a10,
        unsigned int a11,
        LONG a12,
        char a13)
{
  COverlayContext *v13; // r12
  CDxHandleBitmapRealization *v14; // r13
  __int64 *v15; // r14
  const __m128i *v16; // rsi
  char *v17; // rdi
  __int64 (__fastcall *v18)(char *, __m128i *); // rax
  _DWORD *PixelFormatInfo; // rax
  char *v20; // rcx
  int v21; // ebx
  _DWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  const struct CMonitorTransform *v25; // rbx
  float v26; // xmm0_4
  float v27; // eax
  double v28; // xmm0_8
  int v29; // eax
  double v30; // xmm0_8
  int v31; // eax
  double v32; // xmm0_8
  int v33; // eax
  double v34; // xmm0_8
  int v35; // eax
  double v36; // xmm0_8
  int v37; // eax
  double v38; // xmm0_8
  int v39; // eax
  double v40; // xmm0_8
  int v41; // eax
  double v42; // xmm0_8
  int v43; // eax
  int v44; // eax
  int v45; // eax
  _DWORD *(__fastcall *v46)(__int64, __m128i *); // rax
  char *v47; // rcx
  _DWORD *v48; // rax
  __int64 (__fastcall *v49)(__int64); // rax
  int ContentType; // eax
  bool v51; // bl
  float v52; // xmm6_4
  float v53; // xmm2_4
  float v54; // xmm1_4
  const __m128i *v55; // rcx
  tagRECT v56; // xmm0
  float v57; // xmm1_4
  float v58; // xmm1_4
  float v59; // xmm4_4
  float v60; // xmm1_4
  float v61; // xmm3_4
  double v62; // xmm2_8
  float v63; // xmm1_4
  __m128i v64; // xmm6
  unsigned __int64 v65; // xmm0_8
  __int64 (__fastcall *v66)(CDxHandleBitmapRealization *, void **); // rax
  __int64 AdapterLuid; // rax
  char (__fastcall *v68)(CDxHandleBitmapRealization *); // rax
  char v69; // al
  __int64 v70; // rax
  int v71; // eax
  void (__fastcall **v72)(CDxHandleBitmapRealization *, GUID *, void **); // rcx
  int v73; // r15d
  struct CD3DDevice *(__fastcall *v74)(CDxHandleBitmapRealization *); // rax
  struct CD3DDevice *v75; // rax
  __int64 (__fastcall *v76)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  int v77; // r13d
  int *v78; // rax
  CDxHandleBitmapRealization *v79; // rbx
  int v80; // r15d
  char v81; // r14
  char v82; // di
  _BOOL8 v83; // rsi
  _QWORD *v84; // rax
  __int64 v85; // rdx
  unsigned int v86; // eax
  char v87; // di
  _QWORD *v88; // rax
  int v89; // ebx
  bool v90; // r15
  __int64 v91; // rsi
  __int64 (__fastcall *v92)(__int64, __m128i *); // rdi
  int v93; // ebx
  _QWORD *v94; // rax
  const EVENT_DESCRIPTOR *v95; // rdx
  _QWORD *v96; // rax
  __int64 v97; // rdx
  __int64 v98; // r9
  bool v99; // al
  char v100; // dl
  RenderTargetInfo *v101; // rax
  char v102; // r15
  bool (__fastcall *v103)(CGlobalCompositionSurfaceInfo *); // rax
  bool v104; // al
  __int64 (__fastcall *v105)(CDDisplayRenderTarget *); // rax
  int v106; // eax
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 (__fastcall *v108)(CGlobalCompositionSurfaceInfo *); // rax
  unsigned int v109; // eax
  bool v110; // bl
  char v111; // r15
  __int64 v112; // r10
  unsigned int i; // r8d
  unsigned int v114; // r9d
  __int64 v115; // rcx
  __int64 v116; // r8
  bool (__fastcall *v117)(CGlobalCompositionSurfaceInfo *); // rax
  bool v118; // al
  COverlayContext *v119; // rcx
  __int64 v120; // rcx
  LONG v121; // r8d
  LONG v122; // eax
  float v123; // xmm2_4
  float v124; // xmm3_4
  const __m128i *v125; // rcx
  tagRECT v126; // xmm1
  LONG v127; // xmm0_4
  float v128; // xmm2_4
  LONG top; // xmm0_4
  double v130; // xmm3_8
  float v131; // xmm4_4
  double v132; // xmm2_8
  float v133; // xmm5_4
  float v134; // xmm3_4
  __m128i v135; // xmm6
  char v136; // r15
  RECT v137; // xmm11
  RECT v138; // xmm12
  RECT v139; // xmm13
  __int128 v140; // xmm14
  __int128 v141; // xmm15
  int v142; // edi
  __int128 v143; // xmm7
  __int128 v144; // xmm8
  __int128 v145; // xmm9
  __int128 v146; // xmm10
  int v147; // ebx
  __int64 v148; // rax
  __int64 (__fastcall *v149)(__int64 *); // rax
  __int64 v150; // rsi
  __int64 v151; // rdx
  _QWORD *v152; // rax
  int v153; // esi
  int v154; // edi
  int v155; // ebx
  _QWORD *v156; // rax
  __int64 v157; // rdx
  int v159; // [rsp+28h] [rbp-140h]
  float v160; // [rsp+E8h] [rbp-80h]
  bool v161; // [rsp+E8h] [rbp-80h]
  unsigned int v162; // [rsp+E8h] [rbp-80h]
  char v163; // [rsp+ECh] [rbp-7Ch]
  char v164; // [rsp+EDh] [rbp-7Bh]
  void *v165; // [rsp+F0h] [rbp-78h] BYREF
  int v166; // [rsp+F8h] [rbp-70h]
  void *v167; // [rsp+100h] [rbp-68h] BYREF
  float *v168; // [rsp+108h] [rbp-60h]
  int v169; // [rsp+110h] [rbp-58h] BYREF
  __int64 v170; // [rsp+118h] [rbp-50h]
  CDxHandleBitmapRealization *v171; // [rsp+128h] [rbp-40h]
  __int64 *v172; // [rsp+130h] [rbp-38h]
  __int64 v173; // [rsp+138h] [rbp-30h]
  __int128 v174; // [rsp+140h] [rbp-28h]
  __int128 v175; // [rsp+150h] [rbp-18h]
  __int128 v176; // [rsp+160h] [rbp-8h]
  __int128 v177; // [rsp+170h] [rbp+8h] BYREF
  __int128 v178; // [rsp+180h] [rbp+18h] BYREF
  _DWORD v179[6]; // [rsp+190h] [rbp+28h] BYREF
  _OWORD v180[4]; // [rsp+1A8h] [rbp+40h] BYREF
  int v181; // [rsp+1E8h] [rbp+80h]
  _OWORD v182[4]; // [rsp+1F8h] [rbp+90h] BYREF
  int v183; // [rsp+238h] [rbp+D0h]
  _OWORD v184[7]; // [rsp+248h] [rbp+E0h] BYREF
  tagRECT rcDst; // [rsp+2B8h] [rbp+150h] BYREF
  __m128i v186; // [rsp+2C8h] [rbp+160h] BYREF
  RECT rc; // [rsp+2D8h] [rbp+170h] BYREF
  RECT rcSrc1; // [rsp+2E8h] [rbp+180h] BYREF
  RECT rcSrc2; // [rsp+2F8h] [rbp+190h] BYREF
  __int128 v190; // [rsp+308h] [rbp+1A0h]
  __int128 v191; // [rsp+318h] [rbp+1B0h]
  __int128 v192; // [rsp+328h] [rbp+1C0h]
  __int128 v193; // [rsp+338h] [rbp+1D0h]
  struct D2D_RECT_F v194[2]; // [rsp+348h] [rbp+1E0h] BYREF

  v13 = this;
  v14 = a5;
  v15 = a4;
  v16 = (const __m128i *)a8;
  v173 = a2;
  *(_QWORD *)&v176 = a3;
  *(_QWORD *)&v175 = this;
  v168 = a7;
  v172 = a4;
  v171 = a5;
  *(_QWORD *)&v174 = a8;
  rc.left = a12;
  memset_0(&rc.top, 0, 0x6CuLL);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 24LL))(*(_QWORD *)v13 + 8LL, v179);
  v17 = (char *)a5 + 8;
  v18 = *(__int64 (__fastcall **)(char *, __m128i *))(*((_QWORD *)a5 + 1) + 24LL);
  if ( (char *)v18 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
  {
    PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)a5 + 8, &v186);
  }
  else
  {
    v20 = (char *)a5 + 8;
    if ( (char *)v18 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
    {
      PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)v20, (tagRECT *)&v186);
    }
    else
    {
      PixelFormatInfo = (_DWORD *)v18(v20, &v186);
    }
  }
  if ( PixelFormatInfo[1] != 1 )
  {
    v21 = v179[2];
    v22 = (_DWORD *)(*(__int64 (__fastcall **)(char *, int *))(*(_QWORD *)v17 + 48LL))((char *)a5 + 8, &v169);
    if ( *v22 == -1 || *v22 == v21 || v21 == -3 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
              v23,
              v24)
        || (v25 = COverlayContext::GetMonitorTransform(v13),
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl),
            !*((_BYTE *)v25 + 294)) )
      {
        v26 = *a6 + 6291456.25;
        v27 = v26;
        v28 = a6[1];
        rc.top = (int)(LODWORD(v27) << 10) >> 11;
        *(float *)&v28 = v28 + 6291456.25;
        v29 = LODWORD(v28);
        v30 = a6[2];
        rc.right = v29 << 10 >> 11;
        *(float *)&v30 = v30 + 6291456.25;
        v31 = LODWORD(v30);
        v32 = a6[3];
        rc.bottom = v31 << 10 >> 11;
        *(float *)&v32 = v32 + 6291456.25;
        v33 = LODWORD(v32);
        v34 = *v168;
        rcSrc1.left = v33 << 10 >> 11;
        *(float *)&v34 = v34 + 6291456.25;
        v35 = LODWORD(v34);
        v36 = v168[1];
        rcSrc1.top = v35 << 10 >> 11;
        *(float *)&v36 = v36 + 6291456.25;
        v37 = LODWORD(v36);
        v38 = v168[2];
        rcSrc1.right = v37 << 10 >> 11;
        *(float *)&v38 = v38 + 6291456.25;
        v39 = LODWORD(v38);
        v40 = v168[3];
        rcSrc1.bottom = v39 << 10 >> 11;
        *(float *)&v40 = v40 + 6291456.25;
        v41 = LODWORD(v40);
        v42 = *(float *)a8;
        rcSrc2.left = v41 << 10 >> 11;
        *(float *)&v42 = v42 + 6291456.25;
        v43 = LODWORD(v42) << 10;
        LODWORD(v42) = *(_DWORD *)(a8 + 4);
        rcSrc2.top = v43 >> 11;
        *(float *)&v42 = *(float *)&v42 + 6291456.25;
        v44 = LODWORD(v42);
        LODWORD(v42) = *(_DWORD *)(a8 + 8);
        rcSrc2.right = v44 << 10 >> 11;
        *(float *)&v42 = *(float *)&v42 + 6291456.25;
        v45 = LODWORD(v42);
        LODWORD(v42) = *(_DWORD *)(a8 + 12);
        rcSrc2.bottom = v45 << 10 >> 11;
        v160 = *(float *)&v42 + 6291456.25;
        LODWORD(v190) = (int)(LODWORD(v160) << 10) >> 11;
        *(_QWORD *)((char *)&v190 + 4) = a11;
        v46 = *(_DWORD *(__fastcall **)(__int64, __m128i *))(*(_QWORD *)v17 + 24LL);
        v47 = (char *)a5 + 8;
        if ( (char *)v46 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          v48 = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)v47, &v186);
        }
        else
        {
          v48 = v46((__int64)v47, &v186);
        }
        HIDWORD(v191) = v48[2];
        LODWORD(v193) = 2;
        DWORD2(v193) = ConvertSDRBoostToSDRWhiteLevel(*(float *)&v179[4], SHIDWORD(v191));
        v49 = *(__int64 (__fastcall **)(__int64))(*v15 + 88);
        if ( v49 == CGlobalCompositionSurfaceInfo::GetContentType )
        {
          ContentType = CGlobalCompositionSurfaceInfo::GetContentType((__int64)v15);
        }
        else
        {
          ContentType = v49((__int64)v15);
        }
        if ( ContentType == 2
          && (float)((float)(*(float *)(a8 + 8) - *(float *)a8) * (float)(*(float *)(a8 + 12) - *(float *)(a8 + 4))) > (float)((float)(*((float *)v13 + 4887) - *((float *)v13 + 4885)) * (float)(*((float *)v13 + 4886) - *((float *)v13 + 4884))) )
        {
          *((_OWORD *)v13 + 1221) = *(_OWORD *)a8;
        }
        v51 = 0;
        v161 = 0;
        if ( *((int *)v13 + 4876) < 2000 && (a12 & 3) != 0 )
        {
          v51 = !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::DoesContain(
                   (__int64)&rcSrc2.top,
                   &rcSrc1.top);
          v161 = v51;
        }
        v164 = 0;
        if ( *((_BYTE *)v13 + 19562) && !*((_BYTE *)v13 + 19561) )
        {
          rcDst = 0LL;
          IntersectRect(&rcDst, (const RECT *)&rcSrc1.top, (const RECT *)&rcSrc2.top);
          v52 = (float)(rcDst.bottom - rcDst.top) / (float)(rcSrc2.left - rcSrc1.right);
          v53 = (float)((float)(rcDst.right - rcDst.left) / (float)(rcSrc1.bottom - rcSrc1.top))
              * (float)(rc.bottom - rc.top);
          if ( COERCE_FLOAT(LODWORD(v53) & _xmm) < 8388608.0 )
          {
            v53 = (float)(int)floorf_0(v53);
          }
          v54 = (float)(rcSrc1.left - rc.right) * v52;
          if ( COERCE_FLOAT(LODWORD(v54) & _xmm) < 8388608.0 )
          {
            v54 = (float)(int)floorf_0(v54);
          }
          if ( (unsigned int)((int)v53 - 129) > 0xF7D || (unsigned int)((int)v54 - 1) > 0xFFE )
          {
            v164 = 1;
          }
        }
        if ( IsEmpty((const struct D2D_RECT_F *)v13 + 1209) )
        {
          goto LABEL_45;
        }
        v56 = (tagRECT)_mm_loadu_si128(v55);
        v57 = *(float *)a8;
        rcDst = v56;
        if ( v57 > *(float *)&v56.left )
        {
          *(float *)&rcDst.left = v57;
          *(float *)&v56.left = v57;
        }
        v58 = *(float *)(a8 + 4);
        v59 = *(float *)&rcDst.top;
        if ( v58 > *(float *)&rcDst.top )
        {
          rcDst.top = *(_DWORD *)(a8 + 4);
          v59 = v58;
        }
        v60 = *(float *)(a8 + 8);
        v61 = *(float *)&rcDst.right;
        if ( *(float *)&rcDst.right > v60 )
        {
          rcDst.right = *(_DWORD *)(a8 + 8);
          v61 = v60;
        }
        *(_QWORD *)&v62 = *(unsigned int *)(a8 + 12);
        v63 = *(float *)&rcDst.bottom;
        if ( *(float *)&rcDst.bottom > *(float *)&v62 )
        {
          rcDst.bottom = *(_DWORD *)(a8 + 12);
          v63 = *(float *)&v62;
        }
        if ( v61 <= *(float *)&v56.left || v63 <= v59 )
        {
LABEL_45:
          v64 = (__m128i)DirectX::g_XMZero;
        }
        else
        {
          PixelAlign(v186.m128i_i32, (unsigned int *)&rcDst, v62);
          v64 = v186;
        }
        v194[0] = (struct D2D_RECT_F)v64;
        v170 = v64.m128i_i64[0];
        v65 = _mm_srli_si128(v64, 8).m128i_u64[0];
        v168 = (float *)v65;
        if ( (int)v65 <= v64.m128i_i32[0] || (v163 = 0, SHIDWORD(v65) <= v64.m128i_i32[1]) )
        {
          v163 = 1;
        }
        v66 = *(__int64 (__fastcall **)(CDxHandleBitmapRealization *, void **))(*(_QWORD *)a5 + 64LL);
        if ( (char *)v66 == (char *)CDxHandleBitmapRealization::GetAdapterLuid )
        {
          AdapterLuid = (__int64)CDxHandleBitmapRealization::GetAdapterLuid(a5, &v165);
        }
        else
        {
          AdapterLuid = v66(a5, &v165);
        }
        if ( *(_DWORD *)AdapterLuid == v179[0] && *(_DWORD *)(AdapterLuid + 4) == v179[1] )
        {
          v68 = *(char (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 56LL);
          v69 = v68 == CDxHandleBitmapRealization::IsHardwareProtected
              ? CDxHandleBitmapRealization::IsHardwareProtected(a5)
              : v68(a5);
          if ( !v69
            || (v70 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 40LL))(a5),
                !CD2DContext::IsHardwareProtectionDisabled((CD2DContext *)(v70 + 16))) )
          {
            v71 = COverlayContext::CalcOverlaySize(v13, (__int64)&rc);
            v72 = *(void (__fastcall ***)(CDxHandleBitmapRealization *, GUID *, void **))a5;
            v165 = 0LL;
            v73 = v71;
            v166 = v71;
            if ( (char *)*v72 == (char *)CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
            {
              CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                a5,
                &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6,
                &v165);
            }
            else
            {
              (*v72)(a5, &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6, &v165);
            }
            v167 = 0LL;
            if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL)
               - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL )
            {
              v74 = *(struct CD3DDevice *(__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 40LL);
              v75 = v74 == CDxHandleBitmapRealization::GetDevice ? CDxHandleBitmapRealization::GetDevice(a5) : v74(a5);
              if ( *((int *)v75 + 155) < 3200 )
              {
                if ( v167 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v167 + 16LL))(v167);
                }
                v76 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))a5;
                if ( v76 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
                {
                  CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                    a5,
                    &GUID_302508ed_c63d_40f8_af07_af5881d2df95,
                    &v167);
                }
                else
                {
                  v76(a5, &GUID_302508ed_c63d_40f8_af07_af5881d2df95, &v167);
                }
              }
            }
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
            {
              v169 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, tagRECT *))(*(_QWORD *)v17 + 24LL))(
                                  (char *)a5 + 8,
                                  &rcDst);
              v77 = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                  (char *)a5 + 8,
                                  &v177)
                              + 4);
              v78 = (int *)(*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                             (char *)a5 + 8,
                             &v178);
              v79 = v171;
              v80 = *v78;
              v81 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v171 + 152LL))(v171);
              v82 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v79 + 144LL))(v79);
              v83 = v167 != 0LL;
              LODWORD(v79) = (*(unsigned __int8 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v79 + 168LL))(v79);
              v84 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v171 + 2) + 24LL))(
                                (__int64)v171 + 16,
                                &v186);
              McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer(
                *(unsigned int *)v84,
                v85,
                *(unsigned int *)v84 | (unsigned __int64)((__int64)(int)HIDWORD(*v84) << 32),
                (int)v79,
                v83,
                v82,
                v81,
                v163,
                v80,
                v77,
                v169,
                rc.left,
                rc.top,
                rc.right,
                rc.bottom,
                rcSrc1.left,
                rcSrc1.top,
                rcSrc1.right,
                rcSrc1.bottom,
                rcSrc2.left,
                rcSrc2.top,
                rcSrc2.right,
                rcSrc2.bottom,
                v190,
                SBYTE4(v190),
                SBYTE8(v190),
                SBYTE12(v191));
              v13 = (COverlayContext *)v175;
              v14 = v171;
              v15 = v172;
              v16 = (const __m128i *)v174;
              v51 = v161;
              v73 = v166;
            }
            if ( v73 != 2 || v165 || *((_BYTE *)v13 + 19579) )
            {
              v87 = a13;
            }
            else
            {
              v86 = (*(__int64 (__fastcall **)(__int64 *))(*v15 + 72))(v15);
              v87 = a13;
              if ( COverlayContext::IsCandidateDirectFlipCompatible(
                     v13,
                     (struct CCompositionSurfaceInfo *)v15,
                     v14,
                     (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&rc,
                     v86,
                     a13)
                && (!COverlayContext::OverlaysEnabled(v13) || *((int *)v13 + 4876) < 2200) )
              {
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
                {
                  v88 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v14 + 2) + 24LL))(
                                    (__int64)v14 + 16,
                                    &v186);
                  McTemplateU0x_EventWriteTransfer(
                    *(unsigned int *)v88,
                    &EVTDESC_ETWGUID_DIRECTFLIP_CANDIDATERECORDEVENT,
                    *(unsigned int *)v88 | (unsigned __int64)((__int64)(int)HIDWORD(*v88) << 32));
                }
                v89 = 2;
                v90 = *((_BYTE *)v13 + 19376) && !*((_BYTE *)v13 + 19377);
                if ( v163 )
                {
                  goto LABEL_90;
                }
                if ( !v167 )
                {
                  if ( !v90 )
                  {
LABEL_191:
                    if ( v165 )
                    {
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v165 + 16LL))(v165);
                    }
                    return 0LL;
                  }
                  v89 = 1;
                  goto LABEL_90;
                }
                v91 = *(_QWORD *)v13;
                v92 = *(__int64 (__fastcall **)(__int64, __m128i *))(**(_QWORD **)v13 + 24LL);
                v93 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, tagRECT *))(*((_QWORD *)v14 + 1) + 24LL))(
                                   (__int64)v14 + 8,
                                   &rcDst);
                if ( v93 != *(_DWORD *)v92(v91, &v186) )
                {
                  if ( !v90 )
                  {
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
                    {
                      v96 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v14 + 2) + 24LL))(
                                        (__int64)v14 + 16,
                                        &v186);
                      McTemplateU0xqqdddd_EventWriteTransfer(
                        *(unsigned int *)v96,
                        v97,
                        *(unsigned int *)v96 | (unsigned __int64)((__int64)(int)HIDWORD(*v96) << 32),
                        v98,
                        v159,
                        v170,
                        _mm_cvtsi128_si32(_mm_srli_si128(v64, 4)),
                        (char)v168,
                        _mm_cvtsi128_si32(_mm_srli_si128(v64, 12)));
                    }
                    goto LABEL_189;
                  }
                  v89 = 1;
                  goto LABEL_90;
                }
                if ( v90 )
                {
                  v89 = 4;
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                  {
                    goto LABEL_90;
                  }
                  v94 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v14 + 2) + 24LL))(
                                    (__int64)v14 + 16,
                                    &v186);
                  v95 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_NORESTORE_RECORDCANDIDATE;
                }
                else
                {
                  v89 = 3;
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                  {
LABEL_90:
                    CDirectFlipInfo::Init(
                      (__int64)v13 + 19384,
                      *(_QWORD *)v13,
                      v173,
                      (struct CMILPoolResource *)v15,
                      v89,
                      v194);
                    goto LABEL_189;
                  }
                  v94 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v14 + 2) + 24LL))(
                                    (__int64)v14 + 16,
                                    &v186);
                  v95 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_RECORDCANDIDATE;
                }
                McTemplateU0xddddd_EventWriteTransfer(
                  *(unsigned int *)v94,
                  v95,
                  *(unsigned int *)v94 | (unsigned __int64)((__int64)(int)HIDWORD(*v94) << 32),
                  1,
                  v170,
                  _mm_cvtsi128_si32(_mm_srli_si128(v64, 4)),
                  (char)v168,
                  _mm_cvtsi128_si32(_mm_srli_si128(v64, 12)));
                goto LABEL_90;
              }
            }
            v99 = COverlayContext::OverlaysEnabled(v13);
            if ( v100 )
            {
              if ( v99 || v73 == 2 && v163 )
              {
                goto LABEL_110;
              }
            }
            else if ( v99 && *((_DWORD *)v13 + 12) )
            {
LABEL_110:
              v101 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)(*(_QWORD *)v13 + 8LL)
                                                                                                 + 24LL))(
                                           *(_QWORD *)v13 + 8LL,
                                           v194);
              if ( RenderTargetInfo::IsHDR(v101)
                && *(_DWORD *)((*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v14 + 40LL))(v14)
                             + 896) == 1297040209
                && (*(unsigned __int8 (__fastcall **)(__int64 *))(*v15 + 152))(v15)
                && !v73 )
              {
                goto LABEL_189;
              }
              v102 = 0;
              if ( v167 )
              {
                v102 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v167 + 24LL))(v167);
              }
              v103 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*v15 + 136);
              v104 = v103 == CGlobalCompositionSurfaceInfo::IsDirectFlip
                   ? CGlobalCompositionSurfaceInfo::IsDirectFlip((CGlobalCompositionSurfaceInfo *)v15)
                   : v103((CGlobalCompositionSurfaceInfo *)v15);
              if ( v104 || v51 || v164 || v102 )
              {
                goto LABEL_189;
              }
              if ( v87 )
              {
                v105 = *(__int64 (__fastcall **)(CDDisplayRenderTarget *))(**(_QWORD **)v13 + 96LL);
                v106 = v105 == CDDisplayRenderTarget::GetSyncLockGroupId
                     ? CDDisplayRenderTarget::GetSyncLockGroupId(*(CDDisplayRenderTarget **)v13)
                     : ((__int64 (*)(void))v105)();
                if ( (unsigned int)(v106 - 1) <= 0xFFFFFFFD )
                {
                  if ( rcSrc1.top < 0 || rcSrc1.right < 0 )
                  {
                    v87 = 0;
                  }
                  else
                  {
                    rcDst.top = rcSrc1.right;
                    rcDst.right = rcSrc1.bottom;
                    rcDst.left = rcSrc1.top;
                    rcDst.bottom = rcSrc2.left;
                    MonitorTransform = COverlayContext::GetMonitorTransform(v13);
                    CMonitorTransform::GetClipBox((__int64)MonitorTransform, v194, *((_BYTE *)v13 + 19089));
                    v87 &= TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
                             (unsigned int *)v194,
                             &rcDst);
                  }
                  a13 = v87;
                }
              }
              v108 = *(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*v15 + 72);
              v109 = v108 == CGlobalCompositionSurfaceInfo::GetRealizationCount
                   ? CGlobalCompositionSurfaceInfo::GetRealizationCount((CGlobalCompositionSurfaceInfo *)v15)
                   : v108((CGlobalCompositionSurfaceInfo *)v15);
              v162 = v109;
              v110 = v165 == 0LL;
              v111 = 0;
              if ( !(*(unsigned __int8 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v14 + 144LL))(v14) )
              {
                goto LABEL_189;
              }
              v112 = *((_QWORD *)v13 + 11);
              for ( i = 0; i < 438261969 * (unsigned int)((*((_QWORD *)v13 + 12) - v112) >> 3); ++i )
              {
                if ( !v173 || *(_QWORD *)(392LL * i + v112 + 8) == v173 )
                {
                  if ( i != -1 )
                  {
                    goto LABEL_189;
                  }
                  break;
                }
              }
              v114 = 0;
              v115 = v15[5];
              v116 = 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)v13 + 12) - v112) >> 3);
              *(_QWORD *)&v174 = v115;
              while ( v114 < (unsigned int)v116 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(392LL * v114 + v112 + 16) + 40LL) == __PAIR64__(DWORD1(v174), v115) )
                {
                  if ( v114 != -1 )
                  {
                    goto LABEL_189;
                  }
                  break;
                }
                ++v114;
              }
              v117 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*v15 + 200);
              v118 = v117 == CGlobalCompositionSurfaceInfo::IsScanoutCompatible
                   ? CGlobalCompositionSurfaceInfo::IsScanoutCompatible((CGlobalCompositionSurfaceInfo *)v15)
                   : v117((CGlobalCompositionSurfaceInfo *)v15);
              if ( !v118
                || IsRectEmpty((const RECT *)&rc.top)
                || IsRectEmpty((const RECT *)&rcSrc1.top)
                || IsRectEmpty((const RECT *)&rcSrc2.top) )
              {
                goto LABEL_189;
              }
              if ( v166 == 2
                && v110
                && !COverlayContext::OverlaysEnabled(v13)
                && *((float *)v13 + 14) == 1.0
                && *((float *)v13 + 15) == 1.0 )
              {
                if ( COverlayContext::IsPanelFitterCompatibleScale(
                       v119,
                       (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&rc) )
                {
                  rc.left |= 4u;
LABEL_166:
                  if ( v87 && *((_BYTE *)v13 + 19573) || *((_BYTE *)v13 + 19561) || v162 > 2 )
                  {
                    v111 = 1;
                  }
                  if ( v111 )
                  {
                    if ( IsEmpty((const struct D2D_RECT_F *)v13 + 1210) )
                    {
                      goto LABEL_184;
                    }
                    v126 = (tagRECT)_mm_loadu_si128(v125);
                    rcDst = v126;
                    v127 = *(_DWORD *)v176;
                    if ( *(float *)v176 > *(float *)&v126.left )
                    {
                      rcDst.left = *(_DWORD *)v176;
                      v126.left = v127;
                    }
                    v128 = *(float *)(v176 + 4);
                    top = rcDst.top;
                    if ( v128 > *(float *)&rcDst.top )
                    {
                      rcDst.top = *(_DWORD *)(v176 + 4);
                      *(float *)&top = v128;
                    }
                    *(_QWORD *)&v130 = *(unsigned int *)(v176 + 8);
                    v131 = *(float *)&top;
                    *(_QWORD *)&v132 = (unsigned int)rcDst.right;
                    if ( *(float *)&rcDst.right > *(float *)&v130 )
                    {
                      rcDst.right = *(_DWORD *)(v176 + 8);
                      v132 = v130;
                    }
                    v133 = *(float *)(v176 + 12);
                    v134 = *(float *)&rcDst.bottom;
                    if ( *(float *)&rcDst.bottom > v133 )
                    {
                      rcDst.bottom = *(_DWORD *)(v176 + 12);
                      v134 = v133;
                      v131 = *(float *)&top;
                    }
                    if ( *(float *)&v132 <= *(float *)&v126.left || v134 <= v131 )
                    {
LABEL_184:
                      v186 = (__m128i)DirectX::g_XMZero;
                    }
                    else
                    {
                      PixelAlign(v186.m128i_i32, (unsigned int *)&rcDst, v132);
                    }
                    v135 = _mm_loadu_si128(v16);
                    v136 = v165 != 0LL;
                    rcDst = (tagRECT)v186;
                    v137 = rc;
                    v138 = rcSrc1;
                    v139 = rcSrc2;
                    v140 = v190;
                    v141 = v191;
                    v186.m128i_i64[0] = v170;
                    v186.m128i_i64[1] = (__int64)v168;
                    v142 = *(_DWORD *)(a10 + 64);
                    v194[0] = *(struct D2D_RECT_F *)a10;
                    v178 = *(_OWORD *)(a10 + 16);
                    v177 = *(_OWORD *)(a10 + 32);
                    v176 = *(_OWORD *)(a10 + 48);
                    v143 = *a9;
                    v144 = a9[1];
                    v145 = a9[2];
                    v146 = a9[3];
                    v147 = *((_DWORD *)a9 + 16);
                    v148 = *v172;
                    v174 = v192;
                    v149 = *(__int64 (__fastcall **)(__int64 *))(v148 + 64);
                    v175 = v193;
                    v150 = v149(v172);
                    v151 = *((_QWORD *)v13 + 12) - *((_QWORD *)v13 + 11);
                    v181 = v142;
                    v183 = v147;
                    v180[0] = v194[0];
                    v180[1] = v178;
                    v180[2] = v177;
                    v180[3] = v176;
                    v184[5] = v174;
                    v184[6] = v175;
                    v182[0] = v143;
                    v182[1] = v144;
                    v182[2] = v145;
                    v182[3] = v146;
                    v194[0] = (struct D2D_RECT_F)v135;
                    v184[0] = v137;
                    v184[1] = v138;
                    v184[2] = v139;
                    v184[3] = v140;
                    v184[4] = v141;
                    v152 = (_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::reserve_region(
                                       (__int64 *)v13 + 11,
                                       0x7D6343EB1A1F58D1LL * (v151 >> 3),
                                       1uLL);
                    COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(
                      v152,
                      (__int64)v13,
                      v173,
                      (__int64)v172,
                      v150,
                      v184,
                      v194,
                      (__int64)v182,
                      (__int64)v180,
                      &v186,
                      &rcDst,
                      v136,
                      a13,
                      v166);
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                    {
                      v153 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, tagRECT *))(*((_QWORD *)v14 + 1) + 24LL))(
                                          (__int64)v14 + 8,
                                          &rcDst);
                      v154 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, __m128i *))(*((_QWORD *)v14 + 1) + 32LL))(
                                           (__int64)v14 + 8,
                                           &v186)
                                       + 4);
                      v155 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v14 + 1) + 32LL))(
                                          (__int64)v14 + 8,
                                          &v178);
                      v156 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v14 + 2) + 24LL))(
                                         (__int64)v14 + 16,
                                         &v177);
                      McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer(
                        *(unsigned int *)v156,
                        v157,
                        *(unsigned int *)v156 | (unsigned __int64)((__int64)(int)HIDWORD(*v156) << 32),
                        v155,
                        v154,
                        v153,
                        rc.left,
                        rc.top,
                        rc.right,
                        rc.bottom,
                        rcSrc1.left,
                        rcSrc1.top,
                        rcSrc1.right,
                        rcSrc1.bottom,
                        rcSrc2.left,
                        rcSrc2.top,
                        rcSrc2.right,
                        rcSrc2.bottom,
                        v190,
                        SBYTE4(v190),
                        SBYTE8(v190),
                        SBYTE12(v191));
                    }
                  }
                  goto LABEL_189;
                }
              }
              else
              {
                v121 = rc.bottom - rc.top;
                v120 = (unsigned int)(rcSrc1.left - rc.right);
                v122 = rcSrc1.left - rc.right;
                if ( DWORD1(v190) != 2 )
                {
                  v122 = rc.bottom - rc.top;
                  v121 = rcSrc1.left - rc.right;
                }
                LODWORD(v123) = COERCE_UNSIGNED_INT((float)(rcSrc1.bottom - rcSrc1.top) / (float)v122) & _xmm;
                LODWORD(v124) = COERCE_UNSIGNED_INT((float)(rcSrc2.left - rcSrc1.right) / (float)v121) & _xmm;
                if ( *((float *)v13 + 14) >= fmaxf(v123, v124) && fminf(v123, v124) >= *((float *)v13 + 15) )
                {
                  goto LABEL_166;
                }
              }
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
              {
                McTemplateU0xq_EventWriteTransfer(v120, &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE, v15[5], 4);
              }
            }
LABEL_189:
            if ( v167 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v167 + 16LL))(v167);
            }
            goto LABEL_191;
          }
        }
      }
    }
  }
  return 0LL;
}
