/*
 * XREFs of ?CheckMultiPlaneOverlaySupport@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?IsCandidateSupportedSingleton@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$QueryInterface@VIOverlayPlaneResource@@@IUnknown@@QEAAJPEAPEAVIOverlayPlaneResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??A?$span@PEAVCOverlayContext@@$0?0@gsl@@QEBAAEAPEAVCOverlayContext@@_K@Z
 *     ?_Buy_nonzero@?$vector@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@V?$allocator@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@V?$allocator@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     ?CheckMultiplaneOverlaySupport@COverlayContext@@AEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?GetContextCandidates@COverlayContext@@CAXPEAV1@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0xqddddddddddddqqq_EventWriteTransfer
 *     memset_0
 */

bool __fastcall COverlayContext::CheckMultiPlaneOverlaySupport(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rax
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r12
  __int64 v8; // r8
  struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 *v11; // r15
  __int64 *v12; // r14
  unsigned __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbx
  struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v18; // rax
  int v19; // ecx
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm4
  __int128 v24; // xmm5
  __int128 v25; // xmm6
  __int64 v26; // rax
  int v27; // eax
  _BYTE *v28; // r10
  COverlayContext::OverlayPlaneInfo **v29; // r9
  unsigned int v30; // r13d
  unsigned __int64 v31; // rax
  COverlayContext **v32; // rax
  bool v33; // bl
  __int64 v35; // rcx
  CGDISectionBitmapRealization *v36; // rbx
  void *v37; // rcx
  __int64 v38; // rbx
  COverlayContext::OverlayPlaneInfo *v39; // rcx
  struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v40; // rax
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm2
  __int128 v44; // xmm3
  __int128 v45; // xmm4
  __int128 v46; // xmm5
  __int128 v47; // xmm6
  __int64 v48; // rax
  __int64 *v49; // rdx
  __int64 *v50; // r8
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rbx
  unsigned __int64 v54; // rdx
  int v55; // ebx
  int v56; // edi
  int v57; // esi
  int v58; // r14d
  int v59; // r15d
  int v60; // r12d
  int v61; // r13d
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  int v65; // r11d
  bool v66; // [rsp+A8h] [rbp-80h] BYREF
  void *v67; // [rsp+B0h] [rbp-78h] BYREF
  int v68; // [rsp+B8h] [rbp-70h]
  int v69; // [rsp+BCh] [rbp-6Ch]
  int v70; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v71; // [rsp+C8h] [rbp-60h] BYREF
  unsigned int v72; // [rsp+D0h] [rbp-58h]
  struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v73[2]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-40h]
  __int64 v75; // [rsp+F0h] [rbp-38h]
  int v76; // [rsp+F8h] [rbp-30h]
  int v77; // [rsp+FCh] [rbp-2Ch]
  int v78; // [rsp+100h] [rbp-28h]
  unsigned int *v79; // [rsp+108h] [rbp-20h]
  __int64 v80; // [rsp+110h] [rbp-18h]
  __int64 *v81; // [rsp+118h] [rbp-10h]
  __int128 v82; // [rsp+120h] [rbp-8h] BYREF
  __int64 *v83; // [rsp+130h] [rbp+8h]
  char v84[8]; // [rsp+138h] [rbp+10h] BYREF
  COverlayContext::OverlayPlaneInfo **v85; // [rsp+140h] [rbp+18h] BYREF
  _BYTE *v86; // [rsp+148h] [rbp+20h]
  __int64 *v87; // [rsp+150h] [rbp+28h]
  _BYTE v88[128]; // [rsp+158h] [rbp+30h] BYREF
  __int64 v89; // [rsp+1D8h] [rbp+B0h] BYREF

  v2 = *a2;
  v3 = *(_QWORD *)a1;
  v79 = a2;
  v5 = (__int64 *)a1;
  v6 = *(_QWORD *)(a1 + 8);
  LODWORD(v7) = 0;
  v81 = (__int64 *)a1;
  v66 = 0;
  v72 = v2;
  v8 = v6 + 8 * v3;
  if ( v6 != v8 )
  {
    do
    {
      a1 = v2 + 1;
      if ( !*(_BYTE *)(*(_QWORD *)v6 + 19088LL) )
      {
        a1 = v2;
      }
      v6 += 8LL;
      v2 = a1;
    }
    while ( v6 != v8 );
    v72 = a1;
  }
  v80 = v2;
  v74 = 0LL;
  *(_OWORD *)v73 = 0LL;
  if ( v2 )
  {
    std::vector<DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO>::_Buy_nonzero((__int64 *)v73, v2);
    v9 = v73[0];
    memset_0(v73[0], 0, 144LL * v2);
    v73[1] = (struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)((char *)v9 + 144 * v2);
    v5 = v81;
  }
  v10 = *(_QWORD *)a2;
  v83 = 0LL;
  v71 = v10;
  v82 = 0LL;
  if ( v10 )
  {
    if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
    }
    std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Reallocate<0>(
      (__int64 **)&v82,
      &v71);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0dd_EventWriteTransfer(
      a1,
      &EVTDESC_OVERLAY_CHECKSUPPORT_Start,
      CCommonRegistryData::m_dwOverlayTestMode < 4,
      v2);
  }
  v11 = (__int64 *)v5[1];
  v12 = (__int64 *)*((_QWORD *)&v82 + 1);
  v13 = (unsigned __int64)&v11[*v5];
  v71 = v13;
  while ( v11 != (__int64 *)v13 )
  {
    v14 = *v11;
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)*v11 + 280LL))(*(_QWORD *)*v11);
    v75 = v15;
    v70 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 224LL))(v15);
    v85 = (COverlayContext::OverlayPlaneInfo **)v88;
    v86 = v88;
    v87 = &v89;
    COverlayContext::GetContextCandidates(v14, (__int64)v79, (__int64 *)&v85);
    v69 = 1;
    if ( *(_BYTE *)(v14 + 19088) )
    {
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 192LL))(v15);
      v17 = 18LL * (unsigned int)v7;
      *((_QWORD *)v73[0] + v17 + 1) = v16;
      *((_DWORD *)v73[0] + 2 * v17) = 0;
      v18 = v73[0];
      v19 = v70;
      v20 = *(_OWORD *)(v14 + 18992);
      v21 = *(_OWORD *)(v14 + 19008);
      v22 = *(_OWORD *)(v14 + 19024);
      v23 = *(_OWORD *)(v14 + 19040);
      v24 = *(_OWORD *)(v14 + 19056);
      v25 = *(_OWORD *)(v14 + 19072);
      *(_OWORD *)((char *)v73[0] + 8 * v17 + 24) = *(_OWORD *)(v14 + 18976);
      *(_OWORD *)((char *)v18 + 8 * v17 + 40) = v20;
      *(_OWORD *)((char *)v18 + 8 * v17 + 56) = v21;
      *(_OWORD *)((char *)v18 + 8 * v17 + 72) = v22;
      *(_OWORD *)((char *)v18 + 8 * v17 + 88) = v23;
      *(_OWORD *)((char *)v18 + 8 * v17 + 104) = v24;
      *(_OWORD *)((char *)v18 + 8 * v17 + 120) = v25;
      *((_DWORD *)v73[0] + 2 * v17 + 4) = v19;
      v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v75 + 408LL))(v75);
      *((_QWORD *)v73[0] + 18 * (unsigned int)v7 + 17) = v26;
      v27 = 1;
      v28 = v86;
      v29 = v85;
    }
    else
    {
      v28 = v86;
      v29 = v85;
      if ( v86 - (_BYTE *)v85 == 8 )
      {
        if ( COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(*v85) )
        {
          v65 = 0;
        }
        v69 = v65;
      }
      v27 = 0;
    }
    v30 = 0;
    v7 = (unsigned int)(v27 + v7);
    while ( 1 )
    {
      v31 = (v28 - (_BYTE *)v29) >> 3;
      if ( v30 >= v31 )
      {
        break;
      }
      v67 = 0LL;
      v35 = *((_QWORD *)v29[v30] + 2);
      v36 = (CGDISectionBitmapRealization *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 56LL))(v35);
      if ( !v36 )
      {
        goto LABEL_57;
      }
      v37 = v67;
      v67 = 0LL;
      if ( v37 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
      }
      if ( (int)IUnknown::QueryInterface<IOverlayPlaneResource>(v36, &v67) < 0 )
      {
LABEL_57:
        v33 = 0;
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v67);
        detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::~vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>((void **)&v85);
        goto LABEL_23;
      }
      v38 = 18 * v7;
      *((_QWORD *)v73[0] + v38 + 1) = v67;
      v39 = v85[v30];
      v40 = v73[0];
      v41 = *((_OWORD *)v39 + 2);
      v42 = *((_OWORD *)v39 + 3);
      v43 = *((_OWORD *)v39 + 4);
      v44 = *((_OWORD *)v39 + 5);
      v45 = *((_OWORD *)v39 + 6);
      v46 = *((_OWORD *)v39 + 7);
      v47 = *((_OWORD *)v39 + 8);
      LODWORD(v39) = v69;
      *(_OWORD *)((char *)v73[0] + 8 * v38 + 24) = v41;
      *(_OWORD *)((char *)v40 + 8 * v38 + 40) = v42;
      *(_OWORD *)((char *)v40 + 8 * v38 + 56) = v43;
      *(_OWORD *)((char *)v40 + 8 * v38 + 72) = v44;
      *(_OWORD *)((char *)v40 + 8 * v38 + 88) = v45;
      *(_OWORD *)((char *)v40 + 8 * v38 + 104) = v46;
      *(_OWORD *)((char *)v40 + 8 * v38 + 120) = v47;
      *((_DWORD *)v73[0] + 2 * v38) = v30 + (_DWORD)v39;
      *((_DWORD *)v73[0] + 2 * v38 + 4) = v70;
      v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v75 + 408LL))(v75);
      *((_QWORD *)v73[0] + 18 * v7 + 17) = v48;
      if ( v12 == v83 )
      {
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v82,
          v12,
          (__int64 *)&v67);
        v12 = (__int64 *)*((_QWORD *)&v82 + 1);
      }
      else
      {
        v52 = (__int64)v67;
        v67 = 0LL;
        *v12++ = v52;
        *((_QWORD *)&v82 + 1) = v12;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( v67 )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v67 + 16LL))(v67, 0LL);
      }
      v28 = v86;
      ++v30;
      v29 = v85;
    }
    if ( v31 )
    {
      v86 = &v28[-8 * v31];
    }
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v85);
    v13 = v71;
    ++v11;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 && v2 )
  {
    v53 = v80;
    v54 = 0LL;
    v71 = 0LL;
    do
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v55 = *(_DWORD *)((char *)v73[0] + v54 + 100);
        v56 = *(_DWORD *)((char *)v73[0] + v54 + 80);
        v57 = *(_DWORD *)((char *)v73[0] + v54 + 76);
        v58 = *(_DWORD *)((char *)v73[0] + v54 + 72);
        v59 = *(_DWORD *)((char *)v73[0] + v54 + 68);
        v60 = *(_DWORD *)((char *)v73[0] + v54 + 64);
        v61 = *(_DWORD *)((char *)v73[0] + v54 + 60);
        v70 = *(_DWORD *)((char *)v73[0] + v54 + 56);
        v69 = *(_DWORD *)((char *)v73[0] + v54 + 52);
        v68 = *(_DWORD *)((char *)v73[0] + v54 + 48);
        v76 = *(_DWORD *)((char *)v73[0] + v54 + 44);
        v77 = *(_DWORD *)((char *)v73[0] + v54 + 40);
        v78 = *(_DWORD *)((char *)v73[0] + v54 + 36);
        LODWORD(v79) = *(_DWORD *)((char *)v73[0] + v54 + 32);
        LODWORD(v75) = *(_DWORD *)((char *)v73[0] + v54 + 28);
        v62 = *(_QWORD *)((char *)v73[0] + v54 + 8);
        LODWORD(v67) = *(_DWORD *)((char *)v73[0] + v54 + 24);
        v63 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v62 + 24LL))(v62, v84);
        McTemplateU0xqddddddddddddqqq_EventWriteTransfer(
          *(unsigned int *)v63,
          v64,
          *(unsigned int *)v63 | (unsigned __int64)((__int64)(int)HIDWORD(*v63) << 32),
          (int)v67,
          v75,
          (char)v79,
          v78,
          v77,
          v76,
          v68,
          v69,
          v70,
          v61,
          v60,
          v59,
          v58,
          v57,
          v56,
          v55);
        v54 = v71;
        v53 = v80;
      }
      v54 += 144LL;
      --v53;
      v71 = v54;
      v80 = v53;
    }
    while ( v53 );
    v2 = v72;
    v5 = v81;
  }
  if ( CCommonRegistryData::m_dwOverlayTestMode >= 4 )
  {
    v33 = 1;
    if ( CCommonRegistryData::m_dwOverlayTestMode == 4 )
    {
      v33 = 1;
    }
  }
  else
  {
    v32 = (COverlayContext **)gsl::span<COverlayContext *,-1>::operator[](v5);
    v33 = COverlayContext::CheckMultiplaneOverlaySupport(*v32, v73[0], v2, &v66);
    if ( !v33 && v66 )
    {
      v49 = (__int64 *)v5[1];
      a1 = *v5;
      v50 = &v49[*v5];
      while ( v49 != v50 )
      {
        v51 = *v49++;
        *(_BYTE *)(v51 + 19574) = 1;
      }
    }
  }
LABEL_23:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(a1, &EVTDESC_OVERLAY_CHECKSUPPORT_Stop, v33);
  }
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)&v82);
  std::vector<DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO>::_Tidy((__int64)v73);
  return v33;
}
