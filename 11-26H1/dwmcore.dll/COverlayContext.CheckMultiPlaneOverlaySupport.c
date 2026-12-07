/*
 * XREFs of ?CheckMultiPlaneOverlaySupport@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@KAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?IsCandidateSupportedSingleton@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??A?$span@PEAVCOverlayContext@@$0?0@gsl@@QEBAAEAPEAVCOverlayContext@@_K@Z
 *     ?_Buy_nonzero@?$vector@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@V?$allocator@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@V?$allocator@UDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@std@@@std@@AEAAXXZ
 *     ?GetAttributes@DesktopPlaneInfo@COverlayContext@@QEBAXAEBVOverlayCaps@@PEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?GetContextCandidates@COverlayContext@@KAXPEAV1@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?reserve@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0xqddddddddddddqqq_EventWriteTransfer
 *     memset_0
 */

unsigned __int8 __fastcall COverlayContext::CheckMultiPlaneOverlaySupport(__int64 *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 *v5; // r14
  __int64 v6; // rdx
  unsigned int v7; // r13d
  __int64 v8; // r8
  unsigned int v9; // ecx
  _QWORD *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rbx
  int v15; // r12d
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rax
  COverlayContext::DesktopPlaneInfo *v19; // rcx
  const struct OverlayCaps *v20; // rdx
  _BYTE *v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  int (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  COverlayContext::OverlayPlaneInfo *v29; // rcx
  unsigned int v30; // eax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  __int128 v35; // xmm4
  __int128 v36; // xmm5
  __int128 v37; // xmm6
  __int64 v38; // rcx
  __int64 v39; // rax
  COverlayContext::DesktopPlaneInfo *v40; // rcx
  __int64 v41; // rax
  int v42; // ebx
  int v43; // edi
  int v44; // esi
  int v45; // r14d
  int v46; // r15d
  int v47; // r12d
  int v48; // r13d
  int v49; // eax
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  unsigned __int8 v56; // bl
  __int64 *v57; // rdx
  __int64 *v58; // r8
  __int64 v59; // rax
  char v61[4]; // [rsp+A8h] [rbp-80h] BYREF
  unsigned int v62; // [rsp+ACh] [rbp-7Ch]
  unsigned int v63; // [rsp+B0h] [rbp-78h]
  __int64 v64; // [rsp+B8h] [rbp-70h] BYREF
  int v65; // [rsp+C0h] [rbp-68h]
  int v66; // [rsp+C4h] [rbp-64h]
  unsigned int v67; // [rsp+C8h] [rbp-60h]
  __int64 v68; // [rsp+D0h] [rbp-58h]
  __int64 v69; // [rsp+D8h] [rbp-50h]
  COverlayContext::DesktopPlaneInfo *v70; // [rsp+E0h] [rbp-48h]
  __int64 v71; // [rsp+E8h] [rbp-40h]
  __int128 v72; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v73; // [rsp+100h] [rbp-28h]
  int v74; // [rsp+108h] [rbp-20h]
  __int64 *v75; // [rsp+110h] [rbp-18h]
  void *v76; // [rsp+118h] [rbp-10h]
  void *v77[2]; // [rsp+120h] [rbp-8h] BYREF
  __int64 v78; // [rsp+130h] [rbp+8h]
  __int64 *v79; // [rsp+138h] [rbp+10h]
  char v80[8]; // [rsp+140h] [rbp+18h] BYREF
  COverlayContext::OverlayPlaneInfo **v81; // [rsp+148h] [rbp+20h] BYREF
  _BYTE *v82; // [rsp+150h] [rbp+28h]
  __int64 *v83; // [rsp+158h] [rbp+30h]
  _BYTE v84[128]; // [rsp+160h] [rbp+38h] BYREF
  __int64 v85; // [rsp+1E0h] [rbp+B8h] BYREF

  v2 = *a2;
  v3 = *a1;
  v71 = (__int64)a2;
  v5 = a1;
  v6 = a1[1];
  v7 = 0;
  v79 = a1;
  v61[0] = 0;
  v67 = v2;
  v8 = v6 + 8 * v3;
  if ( v6 != v8 )
  {
    do
    {
      v9 = v2 + 1;
      if ( !*(_BYTE *)(*(_QWORD *)v6 + 19052LL) )
      {
        v9 = v2;
      }
      v6 += 8LL;
      v2 = v9;
    }
    while ( v6 != v8 );
    v67 = v9;
  }
  v78 = 0LL;
  *(_OWORD *)v77 = 0LL;
  if ( v2 )
  {
    std::vector<DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO>::_Buy_nonzero(v77, v2);
    v10 = v77[0];
    v76 = v77[0];
    memset_0(v77[0], 0, 144LL * v2);
    v77[1] = &v10[18 * v2];
  }
  else
  {
    v10 = v77[0];
    v76 = v77[0];
  }
  v11 = *(_QWORD *)a2;
  v73 = 0LL;
  v72 = 0LL;
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::reserve((__int64)&v72, v11);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0dd_EventWriteTransfer(
      v12,
      &EVTDESC_OVERLAY_CHECKSUPPORT_Start,
      CCommonRegistryData::m_dwOverlayTestMode < 4,
      v2);
  }
  v13 = (__int64 *)v5[1];
  v75 = &v13[*v5];
  if ( v13 == v75 )
  {
LABEL_27:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 && v2 )
    {
      v40 = (COverlayContext::DesktopPlaneInfo *)(v10 + 10);
      v41 = v2;
      v70 = (COverlayContext::DesktopPlaneInfo *)(v10 + 10);
      v71 = v2;
      do
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          v42 = *((_DWORD *)v40 + 5);
          v43 = *(_DWORD *)v40;
          v44 = *((_DWORD *)v40 - 1);
          v45 = *((_DWORD *)v40 - 2);
          v46 = *((_DWORD *)v40 - 3);
          v47 = *((_DWORD *)v40 - 4);
          v48 = *((_DWORD *)v40 - 5);
          v66 = *((_DWORD *)v40 - 6);
          v65 = *((_DWORD *)v40 - 7);
          v63 = *((_DWORD *)v40 - 8);
          v62 = *((_DWORD *)v40 - 9);
          v74 = *((_DWORD *)v40 - 10);
          LODWORD(v75) = *((_DWORD *)v40 - 11);
          LODWORD(v68) = *((_DWORD *)v40 - 12);
          LODWORD(v69) = *((_DWORD *)v40 - 13);
          v49 = *((_DWORD *)v40 - 14);
          v50 = *((_QWORD *)v40 - 9);
          LODWORD(v64) = v49;
          v51 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v50 + 24LL))(v50, v80);
          McTemplateU0xqddddddddddddqqq_EventWriteTransfer(
            *(unsigned int *)v51,
            v52,
            *(unsigned int *)v51 | (unsigned __int64)((__int64)(int)HIDWORD(*v51) << 32),
            v64,
            v69,
            v68,
            (char)v75,
            v74,
            v62,
            v63,
            v65,
            v66,
            v48,
            v47,
            v46,
            v45,
            v44,
            v43,
            v42);
          v40 = v70;
          v41 = v71;
        }
        v40 = (COverlayContext::DesktopPlaneInfo *)((char *)v40 + 144);
        --v41;
        v70 = v40;
        v71 = v41;
      }
      while ( v41 );
      v2 = v67;
      v5 = v79;
    }
    v53 = gsl::span<COverlayContext *,-1>::operator[](v5);
    v54 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v53 + 56LL) + 280LL))(*(_QWORD *)(*(_QWORD *)v53 + 56LL));
    v56 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, char *))(*(_QWORD *)v54 + 368LL))(v54, v76, v2, v61);
    if ( !v56 && v61[0] )
    {
      v57 = (__int64 *)v5[1];
      v55 = *v5;
      v58 = &v57[*v5];
      while ( v57 != v58 )
      {
        v59 = *v57++;
        *(_BYTE *)(v59 + 19478) = 1;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = *v13;
      v15 = 0;
      v69 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v13 + 56) + 280LL))(*(_QWORD *)(*v13 + 56));
      v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 240LL))(v69);
      v81 = (COverlayContext::OverlayPlaneInfo **)v84;
      v82 = v84;
      v83 = &v85;
      COverlayContext::GetContextCandidates(v14, v71, (__int64 *)&v81);
      v65 = 1;
      v70 = (COverlayContext::DesktopPlaneInfo *)(v14 + 18984);
      if ( *(_BYTE *)(v14 + 19052) )
      {
        v16 = v69;
        v17 = 18LL * v7;
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 208LL))(v69);
        v19 = v70;
        v10[v17 + 1] = v18;
        LODWORD(v10[v17]) = 0;
        LODWORD(v10[v17 + 2]) = v66;
        COverlayContext::DesktopPlaneInfo::GetAttributes(
          v19,
          v20,
          (struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)&v10[v17 + 3]);
        v10[v17 + 17] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 424LL))(v16);
        v15 = 1;
        v21 = v82;
        v22 = (__int64)v81;
      }
      else
      {
        v21 = v82;
        v22 = (__int64)v81;
        if ( v82 - (_BYTE *)v81 == 8 )
        {
          v65 = !COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(*v81);
        }
      }
      v63 = 0;
      if ( (__int64)&v21[-v22] >> 3 )
      {
        break;
      }
LABEL_26:
      v7 += v15;
      detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>((__int64 *)&v81);
      if ( ++v13 == v75 )
      {
        goto LABEL_27;
      }
    }
    v68 = 0LL;
    v62 = v15 + v7;
    v23 = 0LL;
    while ( 1 )
    {
      v64 = 0LL;
      v24 = *(_QWORD *)(*(_QWORD *)(v22 + 8 * v23) + 16LL);
      v25 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
      if ( !v25 )
      {
        break;
      }
      v26 = v64;
      v64 = 0LL;
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( (**v25)(v25, &GUID_462c710f_5601_454b_b804_03effd995c26, &v64) < 0 )
      {
        break;
      }
      v27 = v68;
      v28 = 18LL * v62;
      v10[v28 + 1] = v64;
      v29 = v81[v27];
      v30 = v63 + v65;
      v31 = *((_OWORD *)v29 + 2);
      v32 = *((_OWORD *)v29 + 3);
      v33 = *((_OWORD *)v29 + 4);
      v34 = *((_OWORD *)v29 + 5);
      v35 = *((_OWORD *)v29 + 6);
      v36 = *((_OWORD *)v29 + 7);
      v37 = *((_OWORD *)v29 + 8);
      v38 = v69;
      *(_OWORD *)&v10[v28 + 3] = v31;
      *(_OWORD *)&v10[v28 + 5] = v32;
      *(_OWORD *)&v10[v28 + 7] = v33;
      *(_OWORD *)&v10[v28 + 9] = v34;
      *(_OWORD *)&v10[v28 + 11] = v35;
      *(_OWORD *)&v10[v28 + 13] = v36;
      *(_OWORD *)&v10[v28 + 15] = v37;
      LODWORD(v10[v28]) = v30;
      LODWORD(v10[v28 + 2]) = v66;
      v10[v28 + 17] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 424LL))(v38);
      if ( *((_QWORD *)&v72 + 1) == v73 )
      {
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v72,
          *((__int64 **)&v72 + 1),
          &v64);
      }
      else
      {
        v39 = v64;
        v64 = 0LL;
        **((_QWORD **)&v72 + 1) = v39;
        *((_QWORD *)&v72 + 1) += 8LL;
      }
      ++v62;
      ++v15;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v64);
      v22 = (__int64)v81;
      v23 = ++v63;
      v68 = v63;
      if ( v63 >= (unsigned __int64)((v82 - (_BYTE *)v81) >> 3) )
      {
        goto LABEL_26;
      }
    }
    v56 = 0;
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v64);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>((__int64 *)&v81);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v55, &EVTDESC_OVERLAY_CHECKSUPPORT_Stop, v56);
  }
  if ( (_QWORD)v72 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(
      (__int64 *)v72,
      *((__int64 **)&v72 + 1));
    std::_Deallocate<16>((void *)v72, (v73 - v72) & 0xFFFFFFFFFFFFFFF8uLL);
    v73 = 0LL;
    v72 = 0LL;
  }
  std::vector<DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO>::_Tidy((__int64)v77);
  return v56;
}
