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
  __int64 v41; // r8
  bool v42; // cc
  __m128i v43; // xmm6
  _QWORD *v44; // rax
  __int64 v45; // rax
  int v46; // eax
  void (__fastcall **v47)(struct ISwapChainRealization *, GUID *, float **); // rcx
  int v48; // ebx
  int v49; // r13d
  int v50; // r15d
  char v51; // r14
  char v52; // di
  char v53; // si
  int v54; // ebx
  _QWORD *v55; // rax
  __int64 v56; // rdx
  char v57; // r13
  unsigned int v58; // eax
  _QWORD *v59; // rax
  int v60; // ebx
  bool v61; // r13
  __int64 (__fastcall *v62)(char *, __int128 *); // rdi
  _DWORD *v63; // rbx
  _QWORD *v64; // rax
  const EVENT_DESCRIPTOR *v65; // rdx
  _QWORD *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r9
  RenderTargetInfo *v69; // rax
  char v70; // al
  __int64 v71; // r9
  unsigned int v72; // eax
  struct tagRECT v73; // xmm11
  struct tagRECT v74; // xmm12
  char v75; // si
  int v76; // edi
  struct tagRECT v77; // xmm13
  __int128 v78; // xmm14
  __int128 v79; // xmm15
  __int128 v80; // xmm7
  __int128 v81; // xmm8
  __int128 v82; // xmm9
  __int128 v83; // xmm10
  int v84; // ebx
  const __m128i *v85; // rax
  __m128i v86; // xmm6
  __int64 v87; // rax
  __int64 v88; // rax
  int v89; // esi
  int v90; // edi
  int v91; // ebx
  _QWORD *v92; // rax
  __int64 v93; // rdx
  int v95; // [rsp+28h] [rbp-140h]
  char IsEmpty; // [rsp+E8h] [rbp-80h]
  char v97; // [rsp+E8h] [rbp-80h]
  float v98; // [rsp+ECh] [rbp-7Ch]
  int v99; // [rsp+ECh] [rbp-7Ch]
  char IsIntelWorkaroundNeeded; // [rsp+F0h] [rbp-78h]
  int v101; // [rsp+F4h] [rbp-74h] BYREF
  float *v102; // [rsp+F8h] [rbp-70h] BYREF
  float *v103; // [rsp+100h] [rbp-68h] BYREF
  int v104; // [rsp+108h] [rbp-60h]
  struct ISwapChainRealization *v105; // [rsp+110h] [rbp-58h]
  const struct CVisual *v106; // [rsp+118h] [rbp-50h]
  __m128i v107; // [rsp+128h] [rbp-40h] BYREF
  COverlayContext *v108; // [rsp+138h] [rbp-30h]
  struct CCompositionSurfaceInfo *v109; // [rsp+140h] [rbp-28h]
  char *v110; // [rsp+148h] [rbp-20h]
  __int128 v111; // [rsp+150h] [rbp-18h]
  __int128 v112; // [rsp+160h] [rbp-8h]
  __int128 v113; // [rsp+170h] [rbp+8h] BYREF
  __int128 v114; // [rsp+180h] [rbp+18h] BYREF
  __int64 v115; // [rsp+190h] [rbp+28h] BYREF
  int v116; // [rsp+198h] [rbp+30h]
  float v117; // [rsp+1A0h] [rbp+38h]
  _OWORD v118[4]; // [rsp+1A8h] [rbp+40h] BYREF
  int v119; // [rsp+1E8h] [rbp+80h]
  _OWORD v120[4]; // [rsp+1F8h] [rbp+90h] BYREF
  int v121; // [rsp+238h] [rbp+D0h]
  _OWORD v122[7]; // [rsp+248h] [rbp+E0h] BYREF
  __m128i v123; // [rsp+2B8h] [rbp+150h] BYREF
  __int128 v124; // [rsp+2C8h] [rbp+160h] BYREF
  struct tagRECT v125; // [rsp+2D8h] [rbp+170h] BYREF
  struct tagRECT v126; // [rsp+2E8h] [rbp+180h] BYREF
  struct tagRECT v127; // [rsp+2F8h] [rbp+190h] BYREF
  __int128 v128; // [rsp+308h] [rbp+1A0h]
  __int128 v129; // [rsp+318h] [rbp+1B0h]
  __int128 v130; // [rsp+328h] [rbp+1C0h]
  __int128 v131; // [rsp+338h] [rbp+1D0h]
  __int128 v132[2]; // [rsp+348h] [rbp+1E0h] BYREF

  v14 = this;
  v15 = a5;
  v16 = a4;
  v108 = this;
  v106 = a2;
  *(_QWORD *)&v111 = a3;
  v103 = a7;
  v109 = a4;
  v105 = a5;
  v102 = a6;
  *(_QWORD *)&v112 = a8;
  v125.left = a12;
  memset_0(&v125.top, 0, 0x6CuLL);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*((_QWORD *)v14 + 7) + 8LL) + 24LL))(
    *((_QWORD *)v14 + 7) + 8LL,
    &v115);
  v17 = (char *)a5 + 8;
  v18 = *((_QWORD *)a5 + 1);
  v110 = (char *)a5 + 8;
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(v18 + 24))((char *)a5 + 8, &v124) + 4) != 1 )
  {
    v19 = v116;
    v20 = (_DWORD *)(*(__int64 (__fastcall **)(char *, int *))(*(_QWORD *)v17 + 56LL))((char *)a5 + 8, &v101);
    if ( (*v20 == -1 || *v20 == v19 || v19 == -3)
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl)
       || !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 256LL))(*((_QWORD *)v14 + 7)) + 386)) )
    {
      v21 = *v102 + 6291456.25;
      v22 = v21;
      v23 = v102[1];
      v125.top = (int)(LODWORD(v22) << 10) >> 11;
      *(float *)&v23 = v23 + 6291456.25;
      v24 = LODWORD(v23);
      v25 = v102[2];
      v125.right = v24 << 10 >> 11;
      *(float *)&v25 = v25 + 6291456.25;
      v26 = LODWORD(v25);
      v27 = v102[3];
      v125.bottom = v26 << 10 >> 11;
      *(float *)&v27 = v27 + 6291456.25;
      v28 = LODWORD(v27);
      v29 = *v103;
      v126.left = v28 << 10 >> 11;
      *(float *)&v29 = v29 + 6291456.25;
      v30 = LODWORD(v29);
      v31 = v103[1];
      v126.top = v30 << 10 >> 11;
      *(float *)&v31 = v31 + 6291456.25;
      v32 = LODWORD(v31);
      v33 = v103[2];
      v126.right = v32 << 10 >> 11;
      *(float *)&v33 = v33 + 6291456.25;
      v34 = LODWORD(v33);
      v35 = v103[3];
      v126.bottom = v34 << 10 >> 11;
      *(float *)&v35 = v35 + 6291456.25;
      v36 = LODWORD(v35);
      v37 = *(float *)a8;
      v127.left = v36 << 10 >> 11;
      *(float *)&v37 = v37 + 6291456.25;
      v38 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 4);
      v127.top = v38 << 10 >> 11;
      *(float *)&v37 = *(float *)&v37 + 6291456.25;
      v39 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 8);
      v127.right = v39 << 10 >> 11;
      *(float *)&v37 = *(float *)&v37 + 6291456.25;
      v40 = LODWORD(v37);
      LODWORD(v37) = *(_DWORD *)(a8 + 12);
      v127.bottom = v40 << 10 >> 11;
      v98 = *(float *)&v37 + 6291456.25;
      LODWORD(v128) = (int)(LODWORD(v98) << 10) >> 11;
      *(_QWORD *)((char *)&v128 + 4) = a11;
      HIDWORD(v129) = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 24LL))(
                                    (char *)a5 + 8,
                                    &v124)
                                + 8);
      LODWORD(v131) = 2;
      DWORD2(v131) = ConvertSDRBoostToSDRWhiteLevel(v117, SHIDWORD(v129));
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
      v42 = *((_DWORD *)v14 + 4854) < 2000;
      v104 = v19;
      if ( v42 && (a12 & 3) != 0 )
      {
        v19 = !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::DoesContain(
                 (__int64)&v127.top,
                 &v126.top,
                 v41);
        v104 = v19;
      }
      IsIntelWorkaroundNeeded = COverlayContext::IsIntelWorkaroundNeeded(
                                  v14,
                                  (const struct tagRECT *)&v125.top,
                                  (const struct tagRECT *)&v126.top,
                                  (const struct tagRECT *)&v127.top);
      v43 = *(__m128i *)COverlayContext::CVisitedContent::CalcContentOnTop(
                          (const struct D2D_RECT_F *)((char *)v14 + 19256),
                          v107.m128i_i32,
                          v13);
      v107 = v43;
      v132[0] = (__int128)v43;
      IsEmpty = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(v132);
      v44 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, float **))(*(_QWORD *)a5 + 64LL))(
                        a5,
                        &v102);
      if ( *v44 == v115 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 56LL))(a5)
          || (v45 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 40LL))(a5),
              !CD2DContext::IsHardwareProtectionDisabled((CD2DContext *)(v45 + 16))) )
        {
          v46 = COverlayContext::CalcOverlaySize((__int64)v14, (__int64)&v125);
          v47 = *(void (__fastcall ***)(struct ISwapChainRealization *, GUID *, float **))a5;
          v48 = v46;
          v99 = v46;
          v102 = 0LL;
          (*v47)(a5, &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6, &v102);
          v103 = 0LL;
          if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL)
             - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
            && *(int *)((*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 40LL))(a5) + 628) < 3200 )
          {
            if ( v103 )
            {
              (*(void (__fastcall **)(float *))(*(_QWORD *)v103 + 16LL))(v103);
            }
            (**(void (__fastcall ***)(struct ISwapChainRealization *, GUID *, float **))a5)(
              a5,
              &GUID_302508ed_c63d_40f8_af07_af5881d2df95,
              &v103);
          }
          LOBYTE(v101) = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits) & 2;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            v101 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __m128i *))(*(_QWORD *)v17 + 24LL))(
                                (char *)a5 + 8,
                                &v123);
            v49 = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                (char *)a5 + 8,
                                &v113)
                            + 4);
            v50 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                               (char *)a5 + 8,
                               &v114);
            v51 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 152LL))(a5);
            v52 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 144LL))(a5);
            v53 = v103 != 0LL;
            v54 = (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v105 + 168LL))(v105);
            v55 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v105 + 2) + 24LL))(
                              (__int64)v105 + 16,
                              &v124);
            McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer(
              *(unsigned int *)v55,
              v56,
              *(unsigned int *)v55 | (unsigned __int64)((__int64)(int)HIDWORD(*v55) << 32),
              v54,
              v53,
              v52,
              v51,
              IsEmpty,
              v50,
              v49,
              v101,
              v125.left,
              v125.top,
              v125.right,
              v125.bottom,
              v126.left,
              v126.top,
              v126.right,
              v126.bottom,
              v127.left,
              v127.top,
              v127.right,
              v127.bottom,
              v128,
              SBYTE4(v128),
              SBYTE8(v128),
              SBYTE12(v129));
            v14 = v108;
            v15 = v105;
            v16 = v109;
            v17 = v110;
            LOBYTE(v19) = v104;
            v48 = v99;
          }
          v57 = a13;
          if ( v48 == 2 && !*((_BYTE *)v14 + 19483) )
          {
            if ( v102 )
            {
              goto LABEL_56;
            }
            v58 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 72LL))(v16);
            if ( COverlayContext::IsCandidateDirectFlipCompatible(
                   v14,
                   v16,
                   v15,
                   (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v125,
                   v58,
                   a13)
              && (*(_DWORD *)v14 <= 1u || *((int *)v14 + 4854) < 2200) )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
              {
                v59 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                  (__int64)v15 + 16,
                                  &v124);
                McTemplateU0x_EventWriteTransfer(
                  *(unsigned int *)v59,
                  &EVTDESC_ETWGUID_DIRECTFLIP_CANDIDATERECORDEVENT,
                  *(unsigned int *)v59 | (unsigned __int64)((__int64)(int)HIDWORD(*v59) << 32));
              }
              v60 = 2;
              v61 = *((_BYTE *)v14 + 19288) && !*((_BYTE *)v14 + 19289);
              if ( IsEmpty )
              {
                goto LABEL_50;
              }
              if ( v103 )
              {
                v62 = *(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 24LL);
                v63 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)v14 + 7) + 24LL))(
                                  *((_QWORD *)v14 + 7),
                                  &v123);
                if ( *(_DWORD *)v62(v17, &v124) != *v63 )
                {
                  if ( !v61 )
                  {
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
                    {
                      v66 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                        (__int64)v15 + 16,
                                        &v124);
                      McTemplateU0xqqdddd_EventWriteTransfer(
                        *(unsigned int *)v66,
                        v67,
                        *(unsigned int *)v66 | (unsigned __int64)((__int64)(int)HIDWORD(*v66) << 32),
                        v68,
                        v95,
                        _mm_cvtsi128_si32(v43),
                        _mm_cvtsi128_si32(_mm_srli_si128(v43, 4)),
                        _mm_cvtsi128_si32(_mm_srli_si128(v43, 8)),
                        _mm_cvtsi128_si32(_mm_srli_si128(v43, 12)));
                    }
                    goto LABEL_77;
                  }
                  v60 = 1;
                  goto LABEL_50;
                }
                if ( v61 )
                {
                  v60 = 4;
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
                  {
                    goto LABEL_50;
                  }
                  v64 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                    (__int64)v15 + 16,
                                    &v124);
                  v65 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_NORESTORE_RECORDCANDIDATE;
                  goto LABEL_41;
                }
                v60 = 3;
                if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                {
                  v64 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v15 + 2) + 24LL))(
                                    (__int64)v15 + 16,
                                    &v124);
                  v65 = (const EVENT_DESCRIPTOR *)&EVTDESC_ADVANCED_DIRECTFLIP_RECORDCANDIDATE;
LABEL_41:
                  McTemplateU0xddddd_EventWriteTransfer(
                    *(unsigned int *)v64,
                    v65,
                    *(unsigned int *)v64 | (unsigned __int64)((__int64)(int)HIDWORD(*v64) << 32),
                    1,
                    _mm_cvtsi128_si32(v43),
                    _mm_cvtsi128_si32(_mm_srli_si128(v43, 4)),
                    _mm_cvtsi128_si32(_mm_srli_si128(v43, 8)),
                    _mm_cvtsi128_si32(_mm_srli_si128(v43, 12)));
                }
              }
              else
              {
                if ( !v61 )
                {
LABEL_77:
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v103);
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v102);
                  return 0LL;
                }
                v60 = 1;
              }
LABEL_50:
              CDirectFlipInfo::Init((__int64)v14 + 19296, *((_QWORD *)v14 + 7), (__int64)v106, (__int64)v16, v60, v132);
              goto LABEL_77;
            }
          }
          if ( !v102 )
          {
            if ( *(_DWORD *)v14 <= 1u && (v48 != 2 || !IsEmpty) )
            {
              goto LABEL_77;
            }
LABEL_58:
            v69 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(*((_QWORD *)v14 + 7)
                                                                                                 + 8LL)
                                                                                     + 24LL))(
                                        *((_QWORD *)v14 + 7) + 8LL,
                                        v132);
            if ( !RenderTargetInfo::IsHDR(v69)
              || *(_DWORD *)((*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v15 + 40LL))(v15)
                           + 904) != 1297040209
              || !(*(unsigned __int8 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 152LL))(v16)
              || v48 )
            {
              v97 = 0;
              if ( v103 )
              {
                v97 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v103 + 24LL))(v103);
              }
              if ( !(*(unsigned __int8 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 136LL))(v16)
                && !(_BYTE)v19
                && !IsIntelWorkaroundNeeded
                && !v97 )
              {
                if ( a13
                  && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 96LL))(*((_QWORD *)v14 + 7)) - 1 <= 0xFFFFFFFD )
                {
                  if ( v126.top < 0 || v126.right < 0 )
                  {
                    v57 = 0;
                  }
                  else
                  {
                    v123.m128i_i64[0] = *(_QWORD *)&v126.top;
                    v123.m128i_i64[1] = __PAIR64__(v127.left, v126.bottom);
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 256LL))(*((_QWORD *)v14 + 7));
                    v70 = COverlayContext::AnyDesktopPlaneScaling(v14);
                    CMonitorTransform::GetClipBox(v71, (__int64)v132, v70);
                    v57 = TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
                            (unsigned int *)v132,
                            (unsigned int *)&v123)
                       && a13;
                  }
                }
                v72 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v16 + 72LL))(v16);
                if ( COverlayContext::IsCandidateOverlayCompatible(
                       (__int64)v14,
                       v106,
                       (__int64 *)v16,
                       (__int64)v15,
                       (__int64)&v125,
                       v48,
                       v102 != 0LL,
                       v72,
                       v57) )
                {
                  COverlayContext::CVisitedContent::CalcInvertedContentOnTop(
                    (const struct D2D_RECT_F *)((char *)v14 + 19256),
                    (int *)v132,
                    v13);
                  v73 = v125;
                  v74 = v126;
                  v75 = v102 != 0LL;
                  v76 = *(_DWORD *)(a10 + 64);
                  v77 = v127;
                  v78 = v128;
                  v79 = v129;
                  v123 = *(__m128i *)a10;
                  v124 = *(_OWORD *)(a10 + 16);
                  v114 = *(_OWORD *)(a10 + 32);
                  v113 = *(_OWORD *)(a10 + 48);
                  v80 = *a9;
                  v81 = a9[1];
                  v82 = a9[2];
                  v83 = a9[3];
                  v84 = *((_DWORD *)a9 + 16);
                  v85 = (const __m128i *)v112;
                  v112 = v130;
                  v86 = _mm_loadu_si128(v85);
                  v87 = *(_QWORD *)v16;
                  v111 = v131;
                  v88 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(v87 + 64))(v16);
                  v118[0] = v123;
                  v119 = v76;
                  v118[1] = v124;
                  v121 = v84;
                  v118[2] = v114;
                  v118[3] = v113;
                  v122[5] = v112;
                  v122[6] = v111;
                  v120[0] = v80;
                  v120[1] = v81;
                  v120[2] = v82;
                  v120[3] = v83;
                  v123 = v86;
                  v122[0] = v73;
                  v122[1] = v74;
                  v122[2] = v77;
                  v122[3] = v78;
                  v122[4] = v79;
                  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext *,CVisual *,CCompositionSurfaceInfo *,unsigned __int64,DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,CCornerRects,CMILMatrix,TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,bool,bool,enum OverlaySize>(
                    (__int64 *)v14 + 12,
                    (__int64)v14,
                    (__int64)v106,
                    (__int64)v16,
                    v88,
                    v122,
                    (__int128 *)v123.m128i_i8,
                    (__int64)v120,
                    (__int64)v118,
                    (__int128 *)v107.m128i_i8,
                    v132,
                    v75,
                    v57,
                    v99);
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    v89 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __m128i *))(*(_QWORD *)v17 + 24LL))(v17, &v123);
                    v90 = *(_DWORD *)((*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                        v17,
                                        &v124)
                                    + 4);
                    v91 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v17 + 32LL))(v17, &v114);
                    v92 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*((_QWORD *)v105 + 2) + 24LL))(
                                      (__int64)v105 + 16,
                                      &v113);
                    McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer(
                      *(unsigned int *)v92,
                      v93,
                      *(unsigned int *)v92 | (unsigned __int64)((__int64)(int)HIDWORD(*v92) << 32),
                      v91,
                      v90,
                      v89,
                      v125.left,
                      v125.top,
                      v125.right,
                      v125.bottom,
                      v126.left,
                      v126.top,
                      v126.right,
                      v126.bottom,
                      v127.left,
                      v127.top,
                      v127.right,
                      v127.bottom,
                      v128,
                      SBYTE4(v128),
                      SBYTE8(v128),
                      SBYTE12(v129));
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
