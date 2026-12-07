/*
 * XREFs of ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAPEAU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@QEAU2@$$QEAU2@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@IVCFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCFlipAwayFence@@@std@@@std@@@std@@@1@AEBI@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LegacyDXGIFlipAwaySignalIndex@@@details@wil@@QEAA_NXZ
 *     ?DXGIPlaneFromDwmPlane@@YA?AU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 *     ?PresentMPO@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?reserve@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@QEAAX_K@Z
 *     ?reserve_region@?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qxx_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::PresentMPO(
        CLegacySwapChain *this,
        int a2,
        int a3,
        enum DXGI_HDR_METADATA_TYPE a4,
        const void *a5,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a6,
        unsigned int a7)
{
  __int64 v7; // r12
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v9; // r15
  char v10; // r13
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v11; // rdi
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v12; // rsi
  _DWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 v29; // rax
  _OWORD *v30; // rax
  signed __int32 v31; // eax
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v32; // rsi
  unsigned __int32 v33; // edi
  unsigned int i; // ebx
  __int64 v35; // rdi
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  __int64 v40; // rdx
  __int64 v42; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B8h] BYREF
  enum DXGI_HDR_METADATA_TYPE v44; // [rsp+58h] [rbp-B0h]
  int v45; // [rsp+5Ch] [rbp-ACh]
  int v46; // [rsp+60h] [rbp-A8h]
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v47[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v48; // [rsp+78h] [rbp-90h]
  const void *v49; // [rsp+80h] [rbp-88h]
  int v50[34]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v51; // [rsp+110h] [rbp+8h] BYREF
  _BYTE *v52; // [rsp+118h] [rbp+10h]
  __int128 *v53; // [rsp+120h] [rbp+18h]
  _BYTE v54[256]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v55; // [rsp+228h] [rbp+120h] BYREF
  __int128 v56; // [rsp+238h] [rbp+130h]
  __int128 v57; // [rsp+248h] [rbp+140h]
  __int128 v58; // [rsp+258h] [rbp+150h]
  __int128 v59; // [rsp+268h] [rbp+160h]
  __int128 v60; // [rsp+278h] [rbp+170h]
  __int128 v61; // [rsp+288h] [rbp+180h]
  __int128 v62; // [rsp+298h] [rbp+190h]
  __int64 v63; // [rsp+2A8h] [rbp+1A0h]

  v7 = a7;
  v9 = a6;
  v48 = 0LL;
  v49 = a5;
  v46 = a2;
  v44 = a4;
  v10 = (a3 & 2) != 0;
  v45 = a3;
  *(_OWORD *)v47 = 0LL;
  std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::reserve((__int64)v47, a7);
  if ( a7 )
  {
    v11 = v47[1];
    v12 = a6;
    do
    {
      v13 = DXGIPlaneFromDwmPlane(v50, v10, (__int64)v12);
      v14 = *((_OWORD *)v13 + 1);
      v55 = *(_OWORD *)v13;
      v15 = *((_OWORD *)v13 + 2);
      v56 = v14;
      v16 = *((_OWORD *)v13 + 3);
      v57 = v15;
      v17 = *((_OWORD *)v13 + 4);
      v58 = v16;
      v18 = *((_OWORD *)v13 + 5);
      v59 = v17;
      v19 = *((_OWORD *)v13 + 6);
      v60 = v18;
      v20 = *((_OWORD *)v13 + 7);
      v21 = *((_QWORD *)v13 + 16);
      v61 = v19;
      v62 = v20;
      v63 = v21;
      if ( v11 == v48 )
      {
        std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<_DXGI_PRESENT_MULTIPLANE_OVERLAY>(
          (const void **)v47,
          v11,
          (__int64)&v55);
        v11 = v47[1];
      }
      else
      {
        v22 = v56;
        *(_OWORD *)v11 = v55;
        v23 = v57;
        *((_OWORD *)v11 + 1) = v22;
        v24 = v58;
        *((_OWORD *)v11 + 2) = v23;
        v25 = v59;
        *((_OWORD *)v11 + 3) = v24;
        v26 = v60;
        *((_OWORD *)v11 + 4) = v25;
        v27 = v61;
        *((_OWORD *)v11 + 5) = v26;
        v28 = v62;
        v29 = v63;
        *((_OWORD *)v11 + 6) = v27;
        *((_OWORD *)v11 + 7) = v28;
        *((_QWORD *)v11 + 16) = v29;
        v11 = (struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *)((char *)v11 + 136);
        v47[1] = v11;
      }
      v12 = (const struct DWM_PRESENT_MULTIPLANE_OVERLAY *)((char *)v12 + 128);
      --v7;
    }
    while ( v7 );
    LODWORD(v7) = a7;
  }
  CLegacySwapChain::PrePresent((CLegacySwapChain *)((char *)this - 24), v10);
  ++*((_QWORD *)this + 58);
  v42 = 0LL;
  v51 = v54;
  v52 = v54;
  v53 = &v55;
  v30 = (_OWORD *)detail::vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>::reserve_region(
                    (__int64 *)&v51,
                    0LL,
                    a7);
  if ( a7 )
  {
    *v30 = 0LL;
    qmemcpy(v30 + 1, v30, 8 * ((16 * (unsigned __int64)a7 - 9) >> 3));
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v31 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 33))(
          *((_QWORD *)this + 33),
          &GUID_605dc1ba_436e_4a11_ac4b_f1e2bb7b322b,
          &v42);
  v32 = v47[0];
  v33 = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x2D4u, 0LL);
  }
  else
  {
    for ( i = 0; i < (unsigned int)v7; v9 = (const struct DWM_PRESENT_MULTIPLANE_OVERLAY *)((char *)v9 + 128) )
    {
      if ( *((_BYTE *)v9 + 4) )
      {
        std::_Hash<std::_Umap_traits<unsigned int,CFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CFlipAwayFence>>,0>>::find<void>(
          (_QWORD *)this + 50,
          &v43,
          v9);
        v35 = v43;
        if ( v43 != *((_QWORD *)this + 51) )
        {
          v37 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LegacyDXGIFlipAwaySignalIndex>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LegacyDXGIFlipAwaySignalIndex>::GetImpl'::`2'::impl)
              ? &v51[16 * i]
              : v52 - 16;
          *v37 = *(_QWORD *)(v35 + 32);
          v37[1] = *((_QWORD *)this + 58);
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
          {
            McTemplateU0qxx_EventWriteTransfer(
              (__int64)v37,
              v36,
              *(unsigned int *)v9,
              *(_QWORD *)(v35 + 24),
              *((_QWORD *)this + 58));
          }
        }
      }
      ++i;
    }
    v38 = (*(__int64 (__fastcall **)(__int64, signed __int64))(*(_QWORD *)v42 + 280LL))(v42, (v52 - v51) >> 4);
    v33 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x2F4u, 0LL);
    }
    else
    {
      v39 = CD3DDevice::PresentMPO(*((CD3DDevice **)this + 5), *((struct IDXGISwapChainDWM1 **)this + 33));
      v33 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x2FCu, 0LL);
      }
      else
      {
        CLegacySwapChain::PostPresent((CLegacySwapChain *)((char *)this - 24), v10, v39 == 142213121);
      }
    }
  }
  detail::vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>::~vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>(
    (__int64 *)&v51,
    v40);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v42);
  if ( v32 )
  {
    std::_Deallocate<16,0>(v32, 8 * ((v48 - v32) >> 3));
  }
  return v33;
}
