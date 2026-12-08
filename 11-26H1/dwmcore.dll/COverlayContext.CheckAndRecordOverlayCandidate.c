/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$emplace_back@PEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@_KUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@VCCornerRects@@VCMILMatrix@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@V8@_N_NW4OverlaySize@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@_KUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@VCCornerRects@@VCMILMatrix@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@8_N9W4OverlaySize@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?CalcContentOnTop@CVisitedContent@COverlayContext@@QEBA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalcInvertedContentOnTop@CVisitedContent@COverlayContext@@QEBA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalcOverlaySize@COverlayContext@@IEBA?AW4OverlaySize@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?DoesContain@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?Init@CDirectFlipInfo@@QEAAXPEAVIOverlayMonitorTarget@@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@W4Enum@DirectFlipMode@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@IEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 *     ?IsCandidateOverlayCompatible@COverlayContext@@IEBA_NPEAVCVisual@@PEBVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_NI5@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsIntelWorkaroundNeeded@COverlayContext@@IEBA_NAEBUtagRECT@@00@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall COverlayContext::CheckAndRecordOverlayCandidate(
        COverlayContext *this,
        const struct CVisual *a2,
        __int64 a3,
        struct CCompositionSurfaceInfo *a4,
        struct ISwapChainRealization *a5,
        float *a6,
        float *a7,
        __int64 a8,
        __int128 *a9,
        __int64 a10,
        unsigned int a11,
        LONG a12,
        bool a13)
{
  double v13; // xmm2_8
  COverlayContext *v14; // r14
  struct ISwapChainRealization *v15; // rsi
  struct CCompositionSurfaceInfo *v16; // r15
  char *v17; // r12
  __int64 v18; // rax
  int v19; // edi
  _DWORD *v20; // rax
  float v21; // xmm0_4
  float v22; // eax
  double v23; // xmm0_8
  int v24; // eax
  double v25; // xmm0_8
  int v26; // eax
  double v27; // xmm0_8
  int v28; // eax
  double v29; // xmm0_8
  int v30; // eax
  double v31; // xmm0_8
  int v32; // eax
  double v33; // xmm0_8
  int v34; // eax
  double v35; // xmm0_8
  int v36; // eax
  double v37; // xmm0_8
  int v38; // eax
  int v39; // eax
  int v40; // eax
  bool v41; // cc
  __m128i v42; // xmm6
  _QWORD *v43; // rax
  __int64 v44; // rax
  int v45; // eax
  void (__fastcall **v46)(struct ISwapChainRealization *, GUID *, float **); // rcx
  int v47; // ebx
  int v48; // r13d
  int v49; // r15d
  char v50; // r14
  char v51; // di
  char v52; // si
  int v53; // ebx
  _QWORD *v54; // rax
  __int64 v55; // rdx
  char v56; // r13
  unsigned int v57; // eax
  _QWORD *v58; // rax
  int v59; // ebx
  bool v60; // r13
  __int64 (__fastcall *v61)(char *, __int128 *); // rdi
  _DWORD *v62; // rbx
  _QWORD *v63; // rax
  const EVENT_DESCRIPTOR *v64; // rdx
  _QWORD *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r9
  RenderTargetInfo *v68; // rax
  char v69; // al
  __int64 v70; // r9
  unsigned int v71; // eax
  struct tagRECT v72; // xmm11
  struct tagRECT v73; // xmm12
  char v74; // si
  int v75; // edi
  struct tagRECT v76; // xmm13
  __int128 v77; // xmm14
  __int128 v78; // xmm15
  __int128 v79; // xmm7
  __int128 v80; // xmm8
  __int128 v81; // xmm9
  __int128 v82; // xmm10
  int v83; // ebx
  const __m128i *v84; // rax
  __m128i v85; // xmm6
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // esi
  int v89; // edi
  int v90; // ebx
  _QWORD *v91; // rax
  __int64 v92; // rdx
  int v94; // [rsp+28h] [rbp-140h]
  char IsEmpty; // [rsp+E8h] [rbp-80h]
  char v96; // [rsp+E8h] [rbp-80h]
  float v97; // [rsp+ECh] [rbp-7Ch]
  int v98; // [rsp+ECh] [rbp-7Ch]
  char IsIntelWorkaroundNeeded; // [rsp+F0h] [rbp-78h]
  int v100; // [rsp+F4h] [rbp-74h] BYREF
  float *v101; // [rsp+F8h] [rbp-70h] BYREF
  float *v102; // [rsp+100h] [rbp-68h] BYREF
  int v103; // [rsp+108h] [rbp-60h]
  struct ISwapChainRealization *v104; // [rsp+110h] [rbp-58h]
  const struct CVisual *v105; // [rsp+118h] [rbp-50h]
  __m128i v106; // [rsp+128h] [rbp-40h] BYREF
  COverlayContext *v107; // [rsp+138h] [rbp-30h]
  struct CCompositionSurfaceInfo *v108; // [rsp+140h] [rbp-28h]
  char *v109; // [rsp+148h] [rbp-20h]
  __int128 v110; // [rsp+150h] [rbp-18h]
  __int128 v111; // [rsp+160h] [rbp-8h]
  __int128 v112; // [rsp+170h] [rbp+8h] BYREF
  __int128 v113; // [rsp+180h] [rbp+18h] BYREF
  __int64 v114; // [rsp+190h] [rbp+28h] BYREF
  int v115; // [rsp+198h] [rbp+30h]
  float v116; // [rsp+1A0h] [rbp+38h]
  _OWORD v117[4]; // [rsp+1A8h] [rbp+40h] BYREF
  int v118; // [rsp+1E8h] [rbp+80h]
  _OWORD v119[4]; // [rsp+1F8h] [rbp+90h] BYREF
  int v120; // [rsp+238h] [rbp+D0h]
  _OWORD v121[7]; // [rsp+248h] [rbp+E0h] BYREF
  __m128i v122; // [rsp+2B8h] [rbp+150h] BYREF
  __int128 v123; // [rsp+2C8h] [rbp+160h] BYREF
  struct tagRECT v124; // [rsp+2D8h] [rbp+170h] BYREF
  struct tagRECT v125; // [rsp+2E8h] [rbp+180h] BYREF
  struct tagRECT v126; // [rsp+2F8h] [rbp+190h] BYREF
  __int128 v127; // [rsp+308h] [rbp+1A0h]
  __int128 v128; // [rsp+318h] [rbp+1B0h]
  __int128 v129; // [rsp+328h] [rbp+1C0h]
  __int128 v130; // [rsp+338h] [rbp+1D0h]
  __int128 v131[2]; // [rsp+348h] [rbp+1E0h] BYREF

  v14 = this;
  v15 = a5;
  v16 = a4;
  v107 = this;
  v105 = a2;
  *(_QWORD *)&v110 = a3;
  v102 = a7;
  v108 = a4;
  v104 = a5;
  v101 = a6;
  *(_QWORD *)&v111 = a8;
  v124.left = a12;
  memset_0(&v124.top, 0, 0x6CuLL);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*((_QWORD *)v14 + 7) + 8LL) + 24LL))(
    *((_QWORD *)v14 + 7) + 8LL,
    &v114);
  v17 = (char *)a5 + 8;
  v18 = *((_QWORD *)a5 + 1);
  v109 = (char *)a5 + 8;
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(v18 + 24))((char *)a5 + 8, &v123) + 4) != 1 )
  {
    v19 = v115;
    v20 = (_DWORD *)(*(__int64 (__fastcall **)(char *, int *))(*(_QWORD *)v17 + 56LL))((char *)a5 + 8, &v100);
    if ( (*v20 == -1 || *v20 == v19 || v19 == -3)
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl)
       || !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 256LL))(*((_QWORD *)v14 + 7)) + 386)) )
    {
      v21 = *v101 + 6291456.25;
      v22 = v21;
      v23 = v101[1];
      v124.top = (int)(LODWORD(v22) << 10) >> 11;
      *(float *)&v23 = v23 + 6291456.25;
      v24 = LODWORD(v23);
      v25 = v101[2];
      v124.right = v24 << 10 >> 11;
      *(float *)&v25 = v25 + 6291456.25;
      v26 = LODWORD(v25);
      v27 = v101[3];
      v124.bottom = v26 << 10 >> 11;
      *(float *)&v27 = v27 + 6291456.25;
      v28 = LODWORD(v27);
      v29 = *v102;
      v125.left = v28 << 10 >> 11;
      *(float *)&v29 = v29 + 6291456.25;
      v30 = LODWORD(v29);
      v31 = v102[1];
      v125.top = v30 << 10 >> 11;
      *(float *)&v31 = v31 + 6291456.25;
      v32 = LODWORD(v31);
      v33 = v102[2];
      v125.right = v32 << 10 >> 11;
      *(float *)&v33 = v33 + 6291456.25;
      v34 = LODWORD(v33);
      v35 = v102[3];
      v125.bottom = v34 << 10 >> 11;
      *(float *)&v35 = v35 + 6291456.25;
      v36 = LODWORD(v35);
      v37 = *(float *)a8;
      v126.left = v36 << 10 >> 11;
      *(float *)&v37 = v37 + 6291456.25;
      v38 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 4);
      v126.top = v38 << 10 >> 11;
      *(float *)&v37 = *(float *)&v37 + 6291456.25;
      v39 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 8);
      v126.right = v39 << 10 >> 11;
      *(float *)&v37 = *(float *)&v37 + 6291456.25;
      v40 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 12);
      v126.bottom = v40 << 10 >> 11;
      v97 = *(float *)&v37 + 6291456.25;
      LODWORD(v127) = (int)(LODWORD(v97) << 10) >> 11;
      *(_QWORD *)((char *)&v127 + 4) = a11;
      HIDWORD(v128) = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 24LL))(
                                    (char *)a5 + 8,
                                    &v123)
                                + 8);
      LODWORD(v130) = 2;
      DWORD2(v130) = ConvertSDRBoostToSDRWhiteLevel(v116, SHIDWORD(v128));
      if ( (*(unsigned int (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 88LL))(v16) == 2 )
      {
        *(_QWORD *)&v13 = *(unsigned int *)(a8 + 8);
        *(float *)&v13 = (float)(*(float *)&v13 - *(float *)a8) * (float)(*(float *)(a8 + 12) - *(float *)(a8 + 4));
        if ( *(float *)&v13 > (float)((float)(*((float *)v14 + 4865) - *((float *)v14 + 4863))
                                    * (float)(*((float *)v14 + 4864) - *((float *)v14 + 4862))) )
        {
          *(_OWORD *)((char *)v14 + 19448) = *(_OWORD *)a8;
        }
      }
      LOBYTE(v19) = 0;
      v41 = *((_DWORD *)v14 + 4854) < 2000;
      v103 = v19;
      if ( v41 && (a12 & 3) != 0 )
      {
        v19 = !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::DoesContain((__int64)&v126.top, &v125.top);
        v103 = v19;
      }
      IsIntelWorkaroundNeeded = COverlayContext::IsIntelWorkaroundNeeded(
                                  v14,
                                  (const struct tagRECT *)&v124.top,
                                  (const struct tagRECT *)&v125.top,
                                  (const struct tagRECT *)&v126.top);
      v42 = *(__m128i *)COverlayContext::CVisitedContent::CalcContentOnTop(
                          (const struct D2D_RECT_F *)((char *)v14 + 19256),
                          v106.m128i_i32,
                          v13);
      v106 = v42;
      v131[0] = (__int128)v42;
      IsEmpty = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(v131);
      v43 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, float **))(*(_QWORD *)a5 + 64LL))(
                        a5,
                        &v101);
      if ( *v43 == v114 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 56LL))(a5)
          || (v44 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 40LL))(a5),
              !CD2DContext::IsHardwareProtectionDisabled((CD2DContext *)(v44 + 16))) )
        {
          v45 = COverlayContext::CalcOverlaySize((__int64)v14, (__int64)&v124);
          v46 = *(void (__fastcall ***)(struct ISwapChainRealization *, GUID *, float **))a5;
          v47 = v45;
          v98 = v45;
          v101 = 0LL;
          (*v46)(a5, &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6, &v101);
          v102 = 0LL;
          if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL)
             - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
            && *(int *)((*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 40LL))(a5) + 628) < 3200 )
          {
            if ( v102 )
            {
              (*(void (__fastcall **)(float *))(*(_QWORD *)v102 + 16LL))(v102);
            }
            (**(void (__fastcall ***)(struct ISwapChainRealization *, GUID *, float **))a5)(
              a5,
              &GUID_302508ed_c63d_40f8_af07_af5881d2df95,
              &v102);
          }
          LOBYTE(v100) = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits) & 2;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            v100 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __m128i *))(*(_QWORD *)v17 + 24LL))(
                                (char *)a5 + 8,
                                &v122);
            v48 = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                (char *)a5 + 8,
                                &v112)
                            + 4);
            v49 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                               (char *)a5 + 8,
                               &v113);
            v50 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 152LL))(a5);
            v51 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 144LL))(a5);
            v52 = v102 != 0LL;
            v53 = (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v104 + 168LL))(v104);
            v54 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v104 + 2) + 24LL))(
                              (__int64)v104 + 16,
                              &v123);
            McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer(
              *(unsigned int *)v54,
              v55,
              *(unsigned int *)v54 | (unsigned __int64)((__int64)(int)HIDWORD(*v54) << 32),
              v53,
              v52,
              v51,
              v50,
              IsEmpty,
              v49,
              v48,
              v100,
              v124.left,
              v124.top,
              v124.right,
              v124.bottom,
              v125.left,
              v125.top,
              v125.right,
              v125.bottom,
              v126.left,
              v126.top,
              v126.right,
              v126.bottom,
              v127,
              SBYTE4(v127),
              SBYTE8(v127),
              SBYTE12(v128));
            v14 = v107;
            v15 = v104;
            v16 = v108;
            v17 = v109;
            LOBYTE(v19) = v103;
            v47 = v98;
          }
          v56 = a13;
          if ( v47 == 2 && !*((_BYTE *)v14 + 19483) )
          {
            if ( v101 )
            {
              goto LABEL_56;
            }
            v57 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 72LL))(v16);
            if ( COverlayContext::IsCandidateDirectFlipCompatible(
                   v14,
                   v16,
                   v15,
                   (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v124,
                   v57,
                   a13)
              && (*(_DWORD *)v14 <= 1u || *((int *)v14 + 4854) < 2200) )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
              {
                v58 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                  (__int64)v15 + 16,
                                  &v123);
                McTemplateU0x_EventWriteTransfer(
                  *(unsigned int *)v58,
                  &EVTDESC_ETWGUID_DIRECTFLIP_CANDIDATERECORDEVENT,
                  *(unsigned int *)v58 | (unsigned __int64)((__int64)(int)HIDWORD(*v58) << 32));
              }
              v59 = 2;
              v60 = *((_BYTE *)v14 + 19288) && !*((_BYTE *)v14 + 19289);
              if ( IsEmpty )
              {
                goto LABEL_50;
              }
              if ( v102 )
              {
                v61 = *(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 24LL);
                v62 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)v14 + 7) + 24LL))(
                                  *((_QWORD *)v14 + 7),
                                  &v122);
                if ( *(_DWORD *)v61(v17, &v123) != *v62 )
                {
                  if ( !v60 )
                  {
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
                    {
                      v65 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                        (__int64)v15 + 16,
                                        &v123);
                      McTemplateU0xqqdddd_EventWriteTransfer(
                        *(unsigned int *)v65,
                        v66,
                        *(unsigned int *)v65 | (unsigned __int64)((__int64)(int)HIDWORD(*v65) << 32),
                        v67,
                        v94,
                        _mm_cvtsi128_si32(v42),
                        _mm_cvtsi128_si32(_mm_srli_si128(v42, 4)),
                        _mm_cvtsi128_si32(_mm_srli_si128(v42, 8)),
                        _mm_cvtsi128_si32(_mm_srli_si128(v42, 12)));
                    }
                    goto LABEL_77;
                  }
                  v59 = 1;
                  goto LABEL_50;
                }
                if ( v60 )
                {
                  v59 = 4;
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                  {
                    goto LABEL_50;
                  }
                  v63 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                    (__int64)v15 + 16,
                                    &v123);
                  v64 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_NORESTORE_RECORDCANDIDATE;
                  goto LABEL_41;
                }
                v59 = 3;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                {
                  v63 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                    (__int64)v15 + 16,
                                    &v123);
                  v64 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_RECORDCANDIDATE;
LABEL_41:
                  McTemplateU0xddddd_EventWriteTransfer(
                    *(unsigned int *)v63,
                    v64,
                    *(unsigned int *)v63 | (unsigned __int64)((__int64)(int)HIDWORD(*v63) << 32),
                    1,
                    _mm_cvtsi128_si32(v42),
                    _mm_cvtsi128_si32(_mm_srli_si128(v42, 4)),
                    _mm_cvtsi128_si32(_mm_srli_si128(v42, 8)),
                    _mm_cvtsi128_si32(_mm_srli_si128(v42, 12)));
                }
              }
              else
              {
                if ( !v60 )
                {
LABEL_77:
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v102);
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v101);
                  return 0LL;
                }
                v59 = 1;
              }
LABEL_50:
              CDirectFlipInfo::Init((__int64)v14 + 19296, *((_QWORD *)v14 + 7), (__int64)v105, (__int64)v16, v59, v131);
              goto LABEL_77;
            }
          }
          if ( !v101 )
          {
            if ( *(_DWORD *)v14 <= 1u && (v47 != 2 || !IsEmpty) )
            {
              goto LABEL_77;
            }
LABEL_58:
            v68 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(*((_QWORD *)v14 + 7)
                                                                                                 + 8LL)
                                                                                     + 24LL))(
                                        *((_QWORD *)v14 + 7) + 8LL,
                                        v131);
            if ( !RenderTargetInfo::IsHDR(v68)
              || *(_DWORD *)((*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v15 + 40LL))(v15)
                           + 904) != 1297040209
              || !(*(unsigned __int8 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 152LL))(v16)
              || v47 )
            {
              v96 = 0;
              if ( v102 )
              {
                v96 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v102 + 24LL))(v102);
              }
              if ( !(*(unsigned __int8 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 136LL))(v16)
                && !(_BYTE)v19
                && !IsIntelWorkaroundNeeded
                && !v96 )
              {
                if ( a13
                  && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 96LL))(*((_QWORD *)v14 + 7)) - 1 <= 0xFFFFFFFD )
                {
                  if ( v125.top < 0 || v125.right < 0 )
                  {
                    v56 = 0;
                  }
                  else
                  {
                    v122.m128i_i64[0] = *(_QWORD *)&v125.top;
                    v122.m128i_i64[1] = __PAIR64__(v126.left, v125.bottom);
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 256LL))(*((_QWORD *)v14 + 7));
                    v69 = COverlayContext::AnyDesktopPlaneScaling(v14);
                    CMonitorTransform::GetClipBox(v70, (__int64)v131, v69);
                    v56 = TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
                            (unsigned int *)v131,
                            (unsigned int *)&v122)
                       && a13;
                  }
                }
                v71 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 72LL))(v16);
                if ( COverlayContext::IsCandidateOverlayCompatible(
                       (__int64)v14,
                       v105,
                       (__int64 *)v16,
                       (__int64)v15,
                       (__int64)&v124,
                       v47,
                       v101 != 0LL,
                       v71,
                       v56) )
                {
                  COverlayContext::CVisitedContent::CalcInvertedContentOnTop(
                    (const struct D2D_RECT_F *)((char *)v14 + 19256),
                    (int *)v131,
                    v13);
                  v72 = v124;
                  v73 = v125;
                  v74 = v101 != 0LL;
                  v75 = *(_DWORD *)(a10 + 64);
                  v76 = v126;
                  v77 = v127;
                  v78 = v128;
                  v122 = *(__m128i *)a10;
                  v123 = *(_OWORD *)(a10 + 16);
                  v113 = *(_OWORD *)(a10 + 32);
                  v112 = *(_OWORD *)(a10 + 48);
                  v79 = *a9;
                  v80 = a9[1];
                  v81 = a9[2];
                  v82 = a9[3];
                  v83 = *((_DWORD *)a9 + 16);
                  v84 = (const __m128i *)v111;
                  v111 = v129;
                  v85 = _mm_loadu_si128(v84);
                  v86 = *(_QWORD *)v16;
                  v110 = v130;
                  v87 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(v86 + 64))(v16);
                  v117[0] = v122;
                  v118 = v75;
                  v117[1] = v123;
                  v120 = v83;
                  v117[2] = v113;
                  v117[3] = v112;
                  v121[5] = v111;
                  v121[6] = v110;
                  v119[0] = v79;
                  v119[1] = v80;
                  v119[2] = v81;
                  v119[3] = v82;
                  v122 = v85;
                  v121[0] = v72;
                  v121[1] = v73;
                  v121[2] = v76;
                  v121[3] = v77;
                  v121[4] = v78;
                  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext *,CVisual *,CCompositionSurfaceInfo *,unsigned __int64,DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,CCornerRects,CMILMatrix,TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,bool,bool,enum OverlaySize>(
                    (__int64 *)v14 + 12,
                    (__int64)v14,
                    (__int64)v105,
                    (__int64)v16,
                    v87,
                    v121,
                    (__int128 *)v122.m128i_i8,
                    (__int64)v119,
                    (__int64)v117,
                    (__int128 *)v106.m128i_i8,
                    v131,
                    v74,
                    v56,
                    v98);
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    v88 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __m128i *))(*(_QWORD *)v17 + 24LL))(v17, &v122);
                    v89 = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                        v17,
                                        &v123)
                                    + 4);
                    v90 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(v17, &v113);
                    v91 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v104 + 2) + 24LL))(
                                      (__int64)v104 + 16,
                                      &v112);
                    McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer(
                      *(unsigned int *)v91,
                      v92,
                      *(unsigned int *)v91 | (unsigned __int64)((__int64)(int)HIDWORD(*v91) << 32),
                      v90,
                      v89,
                      v88,
                      v124.left,
                      v124.top,
                      v124.right,
                      v124.bottom,
                      v125.left,
                      v125.top,
                      v125.right,
                      v125.bottom,
                      v126.left,
                      v126.top,
                      v126.right,
                      v126.bottom,
                      v127,
                      SBYTE4(v127),
                      SBYTE8(v127),
                      SBYTE12(v128));
                  }
                }
              }
            }
            goto LABEL_77;
          }
LABEL_56:
          if ( *(_DWORD *)v14 <= 1u || !*((_DWORD *)v14 + 2) )
          {
            goto LABEL_77;
          }
          goto LABEL_58;
        }
      }
    }
  }
  return 0LL;
}
