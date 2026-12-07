/*
 * XREFs of ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAPEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$_Reallocate@$0A@@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAXAEA_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@IEAAXXZ
 *     ?DbgSaveOverlayStateInfoAfter@COverlayContext@@AEAAXXZ
 *     ?DbgSaveOverlayStateInfoBefore@COverlayContext@@AEAAXXZ
 *     ?GetAttributes@DesktopPlaneInfo@COverlayContext@@QEBAXAEBVOverlayCaps@@PEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX_K@Z
 *     ?UpdateHDRMetaData@COverlayContext@@IEAAPEBXXZ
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
        ULONGLONG a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r12
  __int64 v12; // r15
  const struct OverlayCaps *v13; // rdx
  COverlayContext::DesktopPlaneInfo *v14; // rcx
  int v15; // r8d
  _OWORD *v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _OWORD *v24; // rdx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  __int64 v33; // rbx
  int v34; // r12d
  unsigned int v35; // r14d
  __int64 v36; // rdi
  __int64 v37; // r13
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  _QWORD *v42; // rcx
  void (__fastcall ***v43)(_QWORD, GUID *, _QWORD **); // r9
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int64 v51; // rax
  _OWORD *v52; // rdx
  unsigned int i; // ebx
  _OWORD *v54; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  unsigned __int64 v62; // r14
  char v63; // al
  unsigned int v64; // r13d
  __int64 v65; // rdi
  const struct IOverlayPlaneResource *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rbx
  _QWORD *v70; // rcx
  __int64 v71; // r12
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rdi
  ULONGLONG Ptr; // r12
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(ULONGLONG, __int64, _QWORD, _QWORD, const void *, __int64, _DWORD); // rdi
  const void *updated; // rax
  __int64 v79; // r8
  signed __int32 v80; // r14d
  __int128 v81; // xmm0
  int v82; // eax
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int64 v86; // rbx
  __int64 v87; // rdi
  int v88; // eax
  void *v90; // [rsp+28h] [rbp-108h]
  __int64 v91; // [rsp+30h] [rbp-100h]
  __int64 v92; // [rsp+38h] [rbp-F8h]
  __int64 v93; // [rsp+40h] [rbp-F0h]
  char v94; // [rsp+B0h] [rbp-80h]
  int v95; // [rsp+B4h] [rbp-7Ch]
  unsigned int v96; // [rsp+B4h] [rbp-7Ch]
  _QWORD *v97; // [rsp+B8h] [rbp-78h] BYREF
  __int128 v98; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-60h]
  __int64 v100; // [rsp+D8h] [rbp-58h]
  __int64 v101; // [rsp+E0h] [rbp-50h] BYREF
  int v102; // [rsp+E8h] [rbp-48h]
  __int128 v103; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v104; // [rsp+100h] [rbp-30h]
  unsigned int v105; // [rsp+108h] [rbp-28h]
  _DWORD *v106; // [rsp+110h] [rbp-20h]
  __int128 v107; // [rsp+118h] [rbp-18h] BYREF
  __int64 v108; // [rsp+128h] [rbp-8h]
  __int128 v109; // [rsp+130h] [rbp+0h] BYREF
  __int128 v110; // [rsp+140h] [rbp+10h] BYREF
  __int128 v111; // [rsp+150h] [rbp+20h]
  __int128 v112; // [rsp+160h] [rbp+30h]
  __int128 v113; // [rsp+170h] [rbp+40h]
  __int128 v114; // [rsp+180h] [rbp+50h] BYREF
  __int128 v115; // [rsp+190h] [rbp+60h]
  __int128 v116; // [rsp+1A0h] [rbp+70h]
  _EVENT_DATA_DESCRIPTOR v117; // [rsp+1B0h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+D8h]

  v8 = (__int64)(a4[1] - *a4) >> 4;
  v105 = a3;
  v117.Ptr = a2;
  v106 = a5;
  v9 = a3 & 2;
  if ( (a3 & 2) != 0 || *((_BYTE *)this + 19052) == (_BYTE)v9 )
  {
    v10 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)a2 + 216LL))(a2);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)a2 + 208LL))(a2);
  }
  v11 = v10;
  v12 = 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)this + 1587) - *((_QWORD *)this + 1586)) >> 3);
  v98 = 0LL;
  v103 = 0LL;
  v99 = 0LL;
  v102 = v12;
  v104 = 0LL;
  v101 = (unsigned int)(v12 + 1);
  if ( (_DWORD)v12 != -1 )
  {
    std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Reallocate<0>((void **)&v98, &v101);
  }
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::reserve(
    (__int64)&v103,
    (unsigned int)v12);
  *v106 = 0;
  *a6 = 0;
  COverlayContext::DbgSaveOverlayStateInfoBefore(this);
  memset_0(&v109, 0, 0x80uLL);
  v14 = (COverlayContext *)((char *)this + 18984);
  v15 = 1;
  v95 = 1;
  if ( *((_BYTE *)this + 19052) )
  {
    if ( !v9 && !v8 && *((_BYTE *)this + 19124) )
    {
LABEL_25:
      if ( !(_DWORD)v12 )
      {
        goto LABEL_45;
      }
      goto LABEL_26;
    }
    BYTE4(v109) = 1;
    *((_QWORD *)&v109 + 1) = v11;
    COverlayContext::DesktopPlaneInfo::GetAttributes(v14, v13, (struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v110);
    HIDWORD(v113) = v8;
    if ( v8 )
    {
      *(_QWORD *)&v114 = *a4;
    }
    v16 = (_OWORD *)*((_QWORD *)&v98 + 1);
    if ( *((_QWORD *)&v98 + 1) == v99 )
    {
      std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
        (void **)&v98,
        *((__int64 *)&v98 + 1),
        &v109);
    }
    else
    {
      v17 = v110;
      **((_OWORD **)&v98 + 1) = v109;
      v18 = v111;
      v16[1] = v17;
      v19 = v112;
      v16[2] = v18;
      v20 = v113;
      v16[3] = v19;
      v21 = v114;
      v16[4] = v20;
      v22 = v115;
      v16[5] = v21;
      v23 = v116;
      v16[6] = v22;
      v16[7] = v23;
      *((_QWORD *)&v98 + 1) += 128LL;
    }
    *a6 = 1;
LABEL_24:
    v15 = 1;
    goto LABEL_25;
  }
  if ( (_DWORD)v12 != 1
    || !COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(*((COverlayContext::OverlayPlaneInfo **)this + 1586)) )
  {
    if ( !*((_BYTE *)this + 19124) )
    {
      goto LABEL_25;
    }
    v24 = (_OWORD *)*((_QWORD *)&v98 + 1);
    if ( *((_QWORD *)&v98 + 1) != v99 )
    {
      v25 = v110;
      **((_OWORD **)&v98 + 1) = v109;
      v26 = v111;
      v24[1] = v25;
      v27 = v112;
      v24[2] = v26;
      v28 = v113;
      v24[3] = v27;
      v29 = v114;
      v24[4] = v28;
      v30 = v115;
      v24[5] = v29;
      v31 = v116;
      v24[6] = v30;
      v24[7] = v31;
      *((_QWORD *)&v98 + 1) += 128LL;
      goto LABEL_25;
    }
    std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
      (void **)&v98,
      *((__int64 *)&v98 + 1),
      &v109);
    goto LABEL_24;
  }
  v15 = 0;
  v95 = 0;
  v102 = 0;
LABEL_26:
  v32 = 0LL;
  v33 = 0LL;
  v100 = 0LL;
  v34 = -v15;
  v35 = v15;
  do
  {
    v36 = *((_QWORD *)this + 1586);
    if ( *(_BYTE *)(v33 + v36 + 366) )
    {
      v37 = *(_QWORD *)(v33 + v36 + 16);
      v94 = *(_BYTE *)(v33 + v36 + 363);
      *(_DWORD *)(v33 + v36 + 368) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 336LL))(v37);
      *(_DWORD *)(v33 + v36 + 372) = v35;
      *(_BYTE *)(v33 + v36 + 363) = 0;
      v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 320LL))(v37);
      v39 = *(_QWORD *)(v33 + v36 + 16);
      *(_DWORD *)(v33 + v36 + 380) = v38;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v39 + 272LL))(v39) )
      {
        v108 = 0LL;
        v107 = 0LL;
        if ( (*(int (__fastcall **)(ULONGLONG, _QWORD, __int128 *))(*(_QWORD *)v117.Ptr + 408LL))(v117.Ptr, v35, &v107) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v33 + v36 + 16) + 280LL))(
            *(_QWORD *)(v33 + v36 + 16),
            &v107);
        }
      }
      memset_0((char *)&v109 + 5, 0, 0x7BuLL);
      LODWORD(v109) = v35;
      BYTE4(v109) = 1;
      v97 = 0LL;
      v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 56LL))(v37);
      v42 = v97;
      v43 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD **))v40;
      v101 = v40;
      v97 = 0LL;
      if ( v42 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(*v42 + 16LL))(v42, *v42, v41, v40);
        v43 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD **))v101;
      }
      (**v43)(v43, &GUID_462c710f_5601_454b_b804_03effd995c26, &v97);
      v44 = *(_OWORD *)(v33 + v36 + 32);
      v45 = *(_OWORD *)(v33 + v36 + 48);
      *((_QWORD *)&v109 + 1) = v97;
      v110 = v44;
      v46 = *(_OWORD *)(v33 + v36 + 64);
      v111 = v45;
      v47 = *(_OWORD *)(v33 + v36 + 80);
      v112 = v46;
      v48 = *(_OWORD *)(v33 + v36 + 96);
      v113 = v47;
      v49 = *(_OWORD *)(v33 + v36 + 112);
      v114 = v48;
      v50 = *(_OWORD *)(v33 + v36 + 128);
      v115 = v49;
      v116 = v50;
      if ( !v94 )
      {
        HIDWORD(v113) = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v37 + 328LL))(v37, &v114);
      }
      if ( v34 + v35 < 2 )
      {
        *((_BYTE *)this + 1720 * *((int *)this + 7454) + v100 + 20312) = 1;
      }
      if ( *((_QWORD *)&v103 + 1) == v104 )
      {
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v103,
          *((__int64 **)&v103 + 1),
          (__int64 *)&v97);
      }
      else
      {
        v51 = (__int64)v97;
        v97 = 0LL;
        **((_QWORD **)&v103 + 1) = v51;
        *((_QWORD *)&v103 + 1) += 8LL;
      }
      v52 = (_OWORD *)*((_QWORD *)&v98 + 1);
      if ( *((_QWORD *)&v98 + 1) == v99 )
      {
        std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
          (void **)&v98,
          *((__int64 *)&v98 + 1),
          &v109);
      }
      else
      {
        **((_OWORD **)&v98 + 1) = v109;
        v52[1] = v110;
        v52[2] = v111;
        v52[3] = v112;
        v52[4] = v113;
        v52[5] = v114;
        v52[6] = v115;
        v52[7] = v116;
        *((_QWORD *)&v98 + 1) += 128LL;
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v97);
      v32 = v100;
    }
    ++v35;
    v100 = v32 + 816;
    v33 += 392LL;
    v32 += 816LL;
  }
  while ( v34 + v35 < (unsigned int)v12 );
LABEL_45:
  for ( i = v12 + v95; i <= *((_DWORD *)this + 4783); ++i )
  {
    memset_0((char *)&v109 + 4, 0, 0x7CuLL);
    v54 = (_OWORD *)*((_QWORD *)&v98 + 1);
    LODWORD(v109) = i;
    if ( *((_QWORD *)&v98 + 1) == v99 )
    {
      std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
        (void **)&v98,
        *((__int64 *)&v98 + 1),
        &v109);
    }
    else
    {
      v55 = v110;
      **((_OWORD **)&v98 + 1) = v109;
      v56 = v111;
      v54[1] = v55;
      v57 = v112;
      v54[2] = v56;
      v58 = v113;
      v54[3] = v57;
      v59 = v114;
      v54[4] = v58;
      v60 = v115;
      v54[5] = v59;
      v61 = v116;
      v54[6] = v60;
      v54[7] = v61;
      *((_QWORD *)&v98 + 1) += 128LL;
    }
  }
  v62 = (__int64)(*((_QWORD *)&v98 + 1) - v98) >> 7;
  if ( !v62 )
  {
    v80 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xCCCu, 0LL);
LABEL_74:
    v81 = *(_OWORD *)((char *)this + 18984);
    v82 = v102;
    v83 = *(_OWORD *)((char *)this + 19000);
    *((_DWORD *)this + 4782) = v12;
    *((_OWORD *)this + 1191) = v81;
    *((_DWORD *)this + 4783) = v82;
    v84 = *(_OWORD *)((char *)this + 19016);
    *((_OWORD *)this + 1192) = v83;
    v85 = *(_OWORD *)((char *)this + 19032);
    *((_OWORD *)this + 1193) = v84;
    *(_QWORD *)&v84 = *((_QWORD *)this + 2381);
    *((_OWORD *)this + 1194) = v85;
    *((_QWORD *)this + 2390) = v84;
    COverlayContext::CheckForHardwareCursorScalingChanges(this);
    goto LABEL_75;
  }
  v63 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0d_EventWriteTransfer((__int64)v14, &EVTDESC_OVERLAY_PRESENT_Start, (unsigned int)v62);
    v63 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 || (v63 & 2) != 0 )
  {
    v64 = 0;
    v65 = 0LL;
    do
    {
      v100 = 0LL;
      v101 = 0LL;
      v96 = 0;
      v66 = *(const struct IOverlayPlaneResource **)((v65 << 7) + v98 + 8);
      LODWORD(v97) = 0;
      if ( !IsDesktopOverlayPlaneResource(v66) )
      {
        v69 = *((_QWORD *)this + 1586);
        v68 = v98;
        while ( v69 != *((_QWORD *)this + 1587) )
        {
          if ( *(_DWORD *)(v69 + 372) == *(_DWORD *)(v98 + (v65 << 7)) )
          {
            v70 = *(_QWORD **)(v69 + 16);
            v71 = v70[5];
            v72 = (*(__int64 (__fastcall **)(_QWORD *))(*v70 + 64LL))(v70);
            v73 = *(_QWORD *)(v69 + 16);
            v101 = v72;
            v96 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v73 + 336LL))(v73);
            LODWORD(v97) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v69 + 16) + 320LL))(*(_QWORD *)(v69 + 16));
            goto LABEL_64;
          }
          v69 += 392LL;
        }
      }
      v71 = v100;
LABEL_64:
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        LODWORD(v93) = *(_DWORD *)((v65 << 7) + v98 + 16);
        LODWORD(v92) = *(_DWORD *)((v65 << 7) + v98);
        LODWORD(v91) = *(unsigned __int8 *)((v65 << 7) + v98 + 4);
        LODWORD(v90) = (_DWORD)v97;
        McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer(
          (v65 << 7) + v98 + 52,
          (v65 << 7) + v98 + 36,
          v71,
          v101,
          v96,
          v90,
          v91,
          v92,
          v93);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v74 = v65 << 7;
        McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer(
          v68,
          v67,
          *(_QWORD *)(v74 + v98 + 8),
          *(unsigned __int8 *)(v74 + v98 + 4),
          *(_DWORD *)(v74 + v98),
          *(_DWORD *)(v74 + v98 + 16),
          *(_DWORD *)(v74 + v98 + 20),
          *(_DWORD *)(v74 + v98 + 24),
          *(_DWORD *)(v74 + v98 + 28),
          *(_DWORD *)(v74 + v98 + 32),
          *(_DWORD *)(v74 + v98 + 36),
          *(_DWORD *)(v74 + v98 + 40),
          *(_DWORD *)(v74 + v98 + 44),
          *(_DWORD *)(v74 + v98 + 48),
          *(_DWORD *)(v74 + v98 + 52),
          *(_DWORD *)(v74 + v98 + 56),
          *(_DWORD *)(v74 + v98 + 60),
          *(_DWORD *)(v74 + v98 + 64),
          *(_DWORD *)(v74 + v98 + 68),
          *(_DWORD *)(v74 + v98 + 72),
          *(_DWORD *)(v74 + v98 + 92));
      }
      v65 = ++v64;
    }
    while ( v64 < v62 );
  }
  Ptr = v117.Ptr;
  v76 = v98;
  *v106 = v62;
  v77 = *(__int64 (__fastcall **)(ULONGLONG, __int64, _QWORD, _QWORD, const void *, __int64, _DWORD))(*(_QWORD *)Ptr + 400LL);
  updated = COverlayContext::UpdateHDRMetaData(this);
  v80 = v77(Ptr, 1LL, v105, *((unsigned int *)this + 16), updated, v76, v62);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_OVERLAY_PRESENT_Stop,
      v79,
      1u,
      &v117);
  }
  if ( v80 >= 0 )
  {
    goto LABEL_74;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v80, 0xCC5u, 0LL);
LABEL_75:
  COverlayContext::DbgSaveOverlayStateInfoAfter(this);
  v86 = *((_QWORD *)this + 1586);
  v87 = *((_QWORD *)this + 1587);
  while ( v86 != v87 )
  {
    if ( *(_BYTE *)(v86 + 365) )
    {
      v88 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v86 + 16) + 408LL))(
              *(_QWORD *)(v86 + 16),
              *(_QWORD *)(v86 + 24));
      if ( v88 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4235LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globaloverlaycontext.cpp",
          (const char *)(unsigned int)v88);
      }
    }
    *(_BYTE *)(v86 + 366) = 0;
    *(_BYTE *)(v86 + 363) = 0;
    v86 += 392LL;
  }
  if ( (_QWORD)v103 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(
      (__int64 *)v103,
      *((__int64 **)&v103 + 1));
    std::_Deallocate<16>((void *)v103, (v104 - v103) & 0xFFFFFFFFFFFFFFF8uLL);
    v104 = 0LL;
    v103 = 0LL;
  }
  if ( (_QWORD)v98 )
  {
    std::_Deallocate<16>((void *)v98, (v99 - v98) & 0xFFFFFFFFFFFFFF80uLL);
  }
  return (unsigned int)v80;
}
