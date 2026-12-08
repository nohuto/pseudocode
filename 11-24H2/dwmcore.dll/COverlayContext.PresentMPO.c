/*
 * XREFs of ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAPEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@QEAU2@AEBU2@@Z
 *     ??$emplace_back@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?A_T$$QEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$QueryInterface@VIOverlayPlaneResource@@@IUnknown@@QEAAJPEAPEAVIOverlayPlaneResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplaySourcePreferred@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@AEAAXXZ
 *     ?DbgSaveOverlayStateInfoAfter@COverlayContext@@AEAAXXZ
 *     ?DbgSaveOverlayStateInfoBefore@COverlayContext@@AEAAXXZ
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@QEAAX_K@Z
 *     ?reserve@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX_K@Z
 *     ?UpdateHDRMetaData@COverlayContext@@AEAAPEBXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall COverlayContext::PresentMPO(
        COverlayContext *this,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5,
        CGDISectionBitmapRealization *a6)
{
  COverlayContext *v6; // r13
  __int64 v8; // rdi
  _BYTE *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rax
  ULONGLONG v12; // r14
  __int64 v13; // rcx
  bool v14; // zf
  int v15; // r12d
  __int128 v16; // xmm6
  __int128 v17; // xmm7
  __int128 v18; // xmm8
  __int128 v19; // xmm9
  __int128 v20; // xmm10
  __int64 *appended; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbx
  _OWORD *v24; // rdx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  char *v27; // rdx
  char *v28; // r15
  _OWORD *v29; // r15
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rbx
  int v38; // eax
  unsigned int v39; // esi
  __int64 v40; // rdi
  __int64 v41; // r12
  int v42; // eax
  __int64 v43; // rcx
  CGDISectionBitmapRealization *v44; // rax
  void *v45; // rcx
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  bool v53; // cf
  unsigned int i; // ebx
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  char *v62; // r12
  unsigned __int64 v63; // r15
  char v64; // al
  __int64 v65; // rax
  __int64 v66; // rdi
  __int64 j; // rbx
  _QWORD *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  int v73; // r9d
  __int64 v74; // rdi
  __int64 (__fastcall *v75)(__int64, __int64, _QWORD, _QWORD, const void *, char *, _DWORD); // rbx
  const void *updated; // rax
  __int64 v77; // rdx
  signed __int32 v78; // edi
  __int64 v79; // r8
  __int128 v80; // xmm0
  int v81; // eax
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int64 v88; // rbx
  __int64 v89; // rsi
  int v90; // eax
  void *v92; // [rsp+30h] [rbp-108h]
  __int64 v93; // [rsp+38h] [rbp-100h]
  __int64 v94; // [rsp+40h] [rbp-F8h]
  __int64 v95; // [rsp+48h] [rbp-F0h]
  int v96; // [rsp+A8h] [rbp-90h]
  char v97; // [rsp+B8h] [rbp-80h]
  __int64 v98; // [rsp+C0h] [rbp-78h]
  __int64 v99; // [rsp+C0h] [rbp-78h]
  unsigned __int64 v100; // [rsp+C0h] [rbp-78h]
  void *v101; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v102; // [rsp+D0h] [rbp-68h] BYREF
  char *v103; // [rsp+E0h] [rbp-58h]
  __int64 v104; // [rsp+E8h] [rbp-50h]
  CGDISectionBitmapRealization *v105; // [rsp+F0h] [rbp-48h]
  __int64 v106; // [rsp+F8h] [rbp-40h]
  __int64 v107; // [rsp+100h] [rbp-38h]
  int v108; // [rsp+108h] [rbp-30h]
  __int64 v109; // [rsp+110h] [rbp-28h]
  unsigned int v110; // [rsp+118h] [rbp-20h]
  __int128 v111; // [rsp+120h] [rbp-18h] BYREF
  __int64 v112; // [rsp+130h] [rbp-8h]
  _DWORD *v113; // [rsp+138h] [rbp+0h]
  __int64 v114; // [rsp+140h] [rbp+8h]
  __int64 v115; // [rsp+148h] [rbp+10h]
  COverlayContext *v116; // [rsp+150h] [rbp+18h]
  __int128 v117; // [rsp+158h] [rbp+20h] BYREF
  __int64 v118; // [rsp+168h] [rbp+30h]
  __int128 v119; // [rsp+170h] [rbp+38h] BYREF
  __int64 v120; // [rsp+180h] [rbp+48h]
  __int128 v121; // [rsp+188h] [rbp+50h] BYREF
  __int128 v122; // [rsp+198h] [rbp+60h]
  __int128 v123; // [rsp+1A8h] [rbp+70h]
  __int128 v124; // [rsp+1B8h] [rbp+80h]
  __int128 v125; // [rsp+1C8h] [rbp+90h]
  __int128 v126; // [rsp+1D8h] [rbp+A0h] BYREF
  __int128 v127; // [rsp+1E8h] [rbp+B0h]
  __int128 v128; // [rsp+1F8h] [rbp+C0h]
  _EVENT_DATA_DESCRIPTOR v129; // [rsp+208h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+188h]

  v6 = this;
  v8 = (__int64)(a4[1] - *a4) >> 4;
  v116 = this;
  v9 = (char *)this + 19088;
  v110 = a3;
  v114 = a2;
  v113 = a5;
  v105 = a6;
  v10 = a3 & 2;
  if ( (a3 & 2) != 0 || *v9 == (_BYTE)v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 200LL))(a2);
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 192LL))(a2);
  }
  v98 = v11;
  v12 = 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)v6 + 1586) - *((_QWORD *)v6 + 1585)) >> 3);
  v102 = 0LL;
  v119 = 0LL;
  v129.Ptr = v12;
  v108 = v12;
  v103 = 0LL;
  v120 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::reserve((__int64)&v102, (unsigned int)(v12 + 1));
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::reserve(
    (__int64)&v119,
    (unsigned int)v12);
  *v113 = 0;
  *(_BYTE *)a6 = 0;
  COverlayContext::DbgSaveOverlayStateInfoBefore(v6);
  memset_0(&v121, 0, 0x80uLL);
  v14 = *v9 == 0;
  v15 = 1;
  LODWORD(v106) = 1;
  if ( v14 )
  {
    if ( (_DWORD)v12 == 1
      && COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(*((COverlayContext::OverlayPlaneInfo **)v6 + 1585)) )
    {
      v15 = 0;
      v108 = 0;
      LODWORD(v106) = 0;
    }
    if ( *((_BYTE *)v6 + 19208) && v15 )
    {
      v29 = (_OWORD *)*((_QWORD *)&v102 + 1);
      if ( *((char **)&v102 + 1) != v103 )
      {
        v30 = v122;
        **((_OWORD **)&v102 + 1) = v121;
        v31 = v123;
        v29[1] = v30;
        v32 = v124;
        v29[2] = v31;
        v33 = v125;
        v29[3] = v32;
        v34 = v126;
        v29[4] = v33;
        v35 = v127;
        v29[5] = v34;
        v36 = v128;
        v29[6] = v35;
        v29[7] = v36;
        v28 = (char *)(v29 + 8);
        *((_QWORD *)&v102 + 1) = v28;
        goto LABEL_31;
      }
      std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
        &v102,
        *((_QWORD **)&v102 + 1),
        &v121);
    }
    goto LABEL_30;
  }
  if ( !v10 && !v8 && *((_BYTE *)v6 + 19208) )
  {
LABEL_30:
    v28 = (char *)*((_QWORD *)&v102 + 1);
    goto LABEL_31;
  }
  *((_QWORD *)&v121 + 1) = v98;
  BYTE4(v121) = 1;
  v16 = *((_OWORD *)v6 + 1186);
  v125 = *((_OWORD *)v6 + 1189);
  HIDWORD(v125) = v8;
  v122 = v16;
  v17 = *((_OWORD *)v6 + 1187);
  v18 = *((_OWORD *)v6 + 1188);
  v123 = v17;
  v124 = v18;
  v19 = *((_OWORD *)v6 + 1191);
  v126 = *((_OWORD *)v6 + 1190);
  v127 = v19;
  v20 = *((_OWORD *)v6 + 1192);
  v128 = v20;
  if ( v8 )
  {
    *(_QWORD *)&v126 = *a4;
  }
  if ( !v10 && CCommonRegistryData::EnableDwmMoveRectHints && CCommonRegistryData::EnableDwmMoveRectHintsInDirtyRects )
  {
    appended = COverlayContext::AppendMoveRectHintsToDirtyRects((CLegacyRenderTarget **)v6, &v117, (__int64)a4);
    if ( &v111 == (__int128 *)appended )
    {
      v23 = *((_QWORD *)&v111 + 1);
      v22 = v111;
    }
    else
    {
      std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v111);
      v22 = *appended;
      v23 = appended[1];
      v112 = appended[2];
      *appended = 0LL;
      appended[1] = 0LL;
      appended[2] = 0LL;
      *(_QWORD *)&v111 = v22;
      *((_QWORD *)&v111 + 1) = v23;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v117);
    *(_QWORD *)&v126 = v22;
    HIDWORD(v125) = (v23 - v22) >> 4;
  }
  v24 = (_OWORD *)*((_QWORD *)&v102 + 1);
  if ( *((char **)&v102 + 1) == v103 )
  {
    std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
      &v102,
      *((_QWORD **)&v102 + 1),
      &v121);
    v27 = (char *)*((_QWORD *)&v102 + 1);
  }
  else
  {
    v25 = v126;
    **((_OWORD **)&v102 + 1) = v121;
    v26 = v125;
    v24[1] = v16;
    v24[2] = v17;
    v24[3] = v18;
    v24[4] = v26;
    v24[5] = v25;
    v24[6] = v19;
    v24[7] = v20;
    v27 = (char *)(v24 + 8);
    *((_QWORD *)&v102 + 1) = v27;
  }
  v28 = v27;
  *(_BYTE *)v105 = 1;
LABEL_31:
  if ( (_DWORD)v12 )
  {
    v13 = 0LL;
    v37 = 0LL;
    v99 = 0LL;
    v38 = -v15;
    v39 = v15;
    LODWORD(v104) = -v15;
    do
    {
      v40 = *((_QWORD *)v6 + 1585);
      if ( *(_BYTE *)(v37 + v40 + 370) )
      {
        v41 = *(_QWORD *)(v37 + v40 + 16);
        v97 = *(_BYTE *)(v37 + v40 + 367);
        *(_DWORD *)(v37 + v40 + 372) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 344LL))(v41);
        *(_DWORD *)(v37 + v40 + 376) = v39;
        *(_BYTE *)(v37 + v40 + 367) = 0;
        v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 320LL))(v41);
        v43 = *(_QWORD *)(v37 + v40 + 16);
        *(_DWORD *)(v37 + v40 + 384) = v42;
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v43 + 272LL))(v43) )
        {
          v118 = 0LL;
          v117 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v114 + 392LL))(v114, v39, &v117) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v37 + v40 + 16) + 280LL))(
              *(_QWORD *)(v37 + v40 + 16),
              &v117);
          }
        }
        memset_0((char *)&v121 + 5, 0, 0x7BuLL);
        LODWORD(v121) = v39;
        BYTE4(v121) = 1;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplaySourcePreferred>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplaySourcePreferred>::GetImpl'::`2'::impl) )
        {
          BYTE5(v121) = *(_DWORD *)(v37 + v40 + 360) >= 1;
        }
        v101 = 0LL;
        v44 = (CGDISectionBitmapRealization *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 56LL))(v41);
        v45 = v101;
        v101 = 0LL;
        v105 = v44;
        if ( v45 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v45 + 16LL))(v45);
          v44 = v105;
        }
        IUnknown::QueryInterface<IOverlayPlaneResource>(v44, &v101);
        v46 = *(_OWORD *)(v37 + v40 + 32);
        v47 = *(_OWORD *)(v37 + v40 + 48);
        *((_QWORD *)&v121 + 1) = v101;
        v122 = v46;
        v48 = *(_OWORD *)(v37 + v40 + 64);
        v123 = v47;
        v49 = *(_OWORD *)(v37 + v40 + 80);
        v124 = v48;
        v50 = *(_OWORD *)(v37 + v40 + 96);
        v125 = v49;
        v51 = *(_OWORD *)(v37 + v40 + 112);
        v126 = v50;
        v52 = *(_OWORD *)(v37 + v40 + 128);
        v127 = v51;
        v128 = v52;
        if ( !v97 )
        {
          HIDWORD(v125) = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v41 + 328LL))(v41, &v126);
        }
        if ( v39 + (unsigned int)v104 < 2 )
        {
          *((_BYTE *)v6 + 1776 * *((int *)v6 + 7566) + v99 + 20424) = 1;
        }
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::emplace_back<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v119,
          (__int64 *)&v101);
        if ( v28 == v103 )
        {
          std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
            &v102,
            v28,
            &v121);
          v28 = (char *)*((_QWORD *)&v102 + 1);
        }
        else
        {
          *(_OWORD *)v28 = v121;
          *((_OWORD *)v28 + 1) = v122;
          *((_OWORD *)v28 + 2) = v123;
          *((_OWORD *)v28 + 3) = v124;
          *((_OWORD *)v28 + 4) = v125;
          *((_OWORD *)v28 + 5) = v126;
          *((_OWORD *)v28 + 6) = v127;
          *((_OWORD *)v28 + 7) = v128;
          v28 += 128;
          *((_QWORD *)&v102 + 1) = v28;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v101);
        v38 = v104;
        v13 = v99;
      }
      ++v39;
      v13 += 816LL;
      v99 = v13;
      v37 += 392LL;
      v53 = v39 + v38 < (unsigned int)v12;
      v38 = v104;
    }
    while ( v53 );
  }
  for ( i = v12 + v106; i <= *((_DWORD *)v6 + 4805); ++i )
  {
    memset_0((char *)&v121 + 4, 0, 0x7CuLL);
    LODWORD(v121) = i;
    if ( v28 == v103 )
    {
      std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
        &v102,
        v28,
        &v121);
      v28 = (char *)*((_QWORD *)&v102 + 1);
    }
    else
    {
      v55 = v122;
      *(_OWORD *)v28 = v121;
      v56 = v123;
      *((_OWORD *)v28 + 1) = v55;
      v57 = v124;
      *((_OWORD *)v28 + 2) = v56;
      v58 = v125;
      *((_OWORD *)v28 + 3) = v57;
      v59 = v126;
      *((_OWORD *)v28 + 4) = v58;
      v60 = v127;
      *((_OWORD *)v28 + 5) = v59;
      v61 = v128;
      *((_OWORD *)v28 + 6) = v60;
      *((_OWORD *)v28 + 7) = v61;
      v28 += 128;
      *((_QWORD *)&v102 + 1) = v28;
    }
  }
  v62 = (char *)v102;
  v63 = (__int64)&v28[-v102] >> 7;
  v100 = v63;
  if ( v63 )
  {
    v64 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0d_EventWriteTransfer(v13, &EVTDESC_OVERLAY_PRESENT_Start, (unsigned int)v63);
      v64 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 || (v64 & 2) != 0 )
    {
      v65 = 0LL;
      LODWORD(v101) = 0;
      v107 = 0LL;
      do
      {
        v105 = 0LL;
        v66 = v65 << 7;
        v109 = 0LL;
        LODWORD(v106) = 0;
        LODWORD(v104) = 0;
        if ( !IsDesktopOverlayPlaneResource(*(const struct IOverlayPlaneResource **)&v62[128 * v65 + 8]) )
        {
          for ( j = *((_QWORD *)v6 + 1585); j != *((_QWORD *)v6 + 1586); j += 392LL )
          {
            if ( *(_DWORD *)(j + 376) == *(_DWORD *)&v62[v66] )
            {
              v68 = *(_QWORD **)(j + 16);
              v105 = (CGDISectionBitmapRealization *)v68[5];
              v69 = (*(__int64 (__fastcall **)(_QWORD *))(*v68 + 64LL))(v68);
              v70 = *(_QWORD *)(j + 16);
              v109 = v69;
              v71 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 344LL))(v70);
              v72 = *(_QWORD *)(j + 16);
              LODWORD(v106) = v71;
              LODWORD(v104) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 320LL))(v72);
              break;
            }
          }
        }
        if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
        {
          LODWORD(v95) = *(_DWORD *)&v62[128 * v107 + 16];
          LODWORD(v94) = *(_DWORD *)&v62[128 * v107];
          LODWORD(v93) = (unsigned __int8)v62[128 * v107 + 4];
          LODWORD(v92) = v104;
          McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer(
            (unsigned __int8)v62[128 * v107 + 4],
            (unsigned int)v106,
            v105,
            v109,
            (unsigned int)v106,
            v92,
            v93,
            v94,
            v95);
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          v105 = (CGDISectionBitmapRealization *)(v107 << 7);
          v109 = v107 << 7;
          v106 = v107 << 7;
          v104 = v107 << 7;
          v115 = v107 << 7;
          v73 = *(unsigned __int8 *)((v107 << 7) + v102 + 4);
          v96 = *(_DWORD *)((v107 << 7) + v102 + 92);
          v107 <<= 7;
          v62 = (char *)v102;
          McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer(
            v102,
            v107,
            *(_QWORD *)(v107 + v102 + 8),
            v73,
            *(_DWORD *)(v115 + v102),
            *(_DWORD *)(v104 + v102 + 16),
            *(_DWORD *)(v106 + v102 + 20),
            *(_DWORD *)(v109 + v102 + 24),
            *(_DWORD *)((char *)v105 + v102 + 28),
            *(_DWORD *)(v102 + v107 + 32),
            *(_DWORD *)(v107 + v102 + 36),
            *(_DWORD *)(v107 + v102 + 40),
            *(_DWORD *)(v107 + v102 + 44),
            *(_DWORD *)(v107 + v102 + 48),
            *(_DWORD *)(v107 + v102 + 52),
            *(_DWORD *)(v107 + v102 + 56),
            *(_DWORD *)(v107 + v102 + 60),
            *(_DWORD *)(v107 + v102 + 64),
            *(_DWORD *)(v107 + v102 + 68),
            *(_DWORD *)(v107 + v102 + 72),
            v96);
          v63 = v100;
          v6 = v116;
        }
        LODWORD(v101) = (_DWORD)v101 + 1;
        v65 = (unsigned int)v101;
        v107 = (unsigned int)v101;
      }
      while ( (unsigned int)v101 < v63 );
      LODWORD(v12) = v129.Ptr;
    }
    v74 = v114;
    *v113 = v63;
    v75 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const void *, char *, _DWORD))(*(_QWORD *)v74 + 384LL);
    updated = COverlayContext::UpdateHDRMetaData(v6);
    v78 = v75(v74, 1LL, v110, *((unsigned int *)v6 + 2), updated, v62, v63);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_OVERLAY_PRESENT_Stop,
        v79,
        1u,
        &v129);
    }
    if ( v78 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v78, 0xE80u, 0LL);
      goto LABEL_81;
    }
  }
  else
  {
    v78 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xE87u, 0LL);
  }
  v80 = *((_OWORD *)v6 + 1186);
  v81 = v108;
  v82 = *((_OWORD *)v6 + 1187);
  *((_DWORD *)v6 + 4804) = v12;
  *(_OWORD *)((char *)v6 + 19096) = v80;
  *((_DWORD *)v6 + 4805) = v81;
  v83 = *((_OWORD *)v6 + 1188);
  *(_OWORD *)((char *)v6 + 19112) = v82;
  v84 = *((_OWORD *)v6 + 1189);
  *(_OWORD *)((char *)v6 + 19128) = v83;
  v85 = *((_OWORD *)v6 + 1190);
  *(_OWORD *)((char *)v6 + 19144) = v84;
  v86 = *((_OWORD *)v6 + 1191);
  *(_OWORD *)((char *)v6 + 19160) = v85;
  v87 = *((_OWORD *)v6 + 1192);
  *(_OWORD *)((char *)v6 + 19176) = v86;
  *(_QWORD *)&v86 = *((_QWORD *)v6 + 2386);
  *(_OWORD *)((char *)v6 + 19192) = v87;
  *((_QWORD *)v6 + 2401) = v86;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v77,
                          v79) )
  {
    COverlayContext::CheckForHardwareCursorScalingChanges(v6);
  }
LABEL_81:
  COverlayContext::DbgSaveOverlayStateInfoAfter(v6);
  v88 = *((_QWORD *)v6 + 1585);
  v89 = *((_QWORD *)v6 + 1586);
  while ( v88 != v89 )
  {
    if ( *(_BYTE *)(v88 + 369) )
    {
      v90 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v88 + 16) + 416LL))(
              *(_QWORD *)(v88 + 16),
              *(_QWORD *)(v88 + 24));
      if ( v90 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4997LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globaloverlaycontext.cpp",
          (const char *)(unsigned int)v90);
      }
    }
    *(_BYTE *)(v88 + 370) = 0;
    *(_BYTE *)(v88 + 367) = 0;
    v88 += 392LL;
  }
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v111);
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)&v119);
  if ( v62 )
  {
    std::_Deallocate<16,0>(v62, (v103 - v62) & 0xFFFFFFFFFFFFFF80uLL);
  }
  return (unsigned int)v78;
}
