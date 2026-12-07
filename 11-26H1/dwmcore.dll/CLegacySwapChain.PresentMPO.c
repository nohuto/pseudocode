/*
 * XREFs of ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAPEAU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@QEAU2@$$QEAU2@@Z
 *     ??$_Reallocate@$0A@@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAXAEA_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?DXGIPlaneFromDwmPlane@@YA?AU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 *     ?PresentMPO@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?reserve_region@?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qxx_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::PresentMPO(
        CLegacySwapChain *this,
        unsigned int a2,
        int a3,
        enum DXGI_HDR_METADATA_TYPE a4,
        const void *a5,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a6,
        unsigned int a7)
{
  const unsigned __int8 *v7; // r14
  __int64 v9; // r15
  char v10; // r12
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v11; // rdi
  __int64 v12; // rsi
  _DWORD *v13; // rax
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rax
  CLegacySwapChain *v31; // rsi
  _OWORD *v32; // rax
  signed __int32 v33; // eax
  unsigned __int32 v34; // edi
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  __int64 v40; // rdx
  __int64 v42; // [rsp+48h] [rbp-C0h] BYREF
  enum DXGI_HDR_METADATA_TYPE v43; // [rsp+50h] [rbp-B8h]
  int v44; // [rsp+54h] [rbp-B4h]
  unsigned int v45[2]; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v47[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *v48; // [rsp+78h] [rbp-90h]
  const void *v49; // [rsp+80h] [rbp-88h]
  __int128 v50; // [rsp+88h] [rbp-80h] BYREF
  __int128 v51; // [rsp+98h] [rbp-70h]
  __int128 v52; // [rsp+A8h] [rbp-60h]
  __int128 v53; // [rsp+B8h] [rbp-50h]
  __int128 v54; // [rsp+C8h] [rbp-40h]
  __int128 v55; // [rsp+D8h] [rbp-30h]
  __int128 v56; // [rsp+E8h] [rbp-20h]
  __int128 v57; // [rsp+F8h] [rbp-10h]
  __int64 v58; // [rsp+108h] [rbp+0h]
  _DWORD v59[34]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE *v60; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE *v61; // [rsp+1A8h] [rbp+A0h]
  __int64 *v62; // [rsp+1B0h] [rbp+A8h]
  _BYTE v63[256]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v64; // [rsp+2B8h] [rbp+1B0h] BYREF

  v7 = (const unsigned __int8 *)a6;
  v9 = a7;
  v10 = (a3 & 2) != 0;
  v43 = a4;
  v44 = a3;
  v45[0] = a2;
  v49 = a5;
  v48 = 0LL;
  v46 = a7;
  *(_OWORD *)v47 = 0LL;
  if ( a7 )
  {
    std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Reallocate<0>((void **)v47, &v46);
    v11 = a6;
    v12 = a7;
    do
    {
      v13 = DXGIPlaneFromDwmPlane(v59, v10, (__int64)v11);
      v14 = v47[1];
      v15 = *((_OWORD *)v13 + 1);
      v50 = *(_OWORD *)v13;
      v16 = *((_OWORD *)v13 + 2);
      v51 = v15;
      v17 = *((_OWORD *)v13 + 3);
      v52 = v16;
      v18 = *((_OWORD *)v13 + 4);
      v53 = v17;
      v19 = *((_OWORD *)v13 + 5);
      v54 = v18;
      v20 = *((_OWORD *)v13 + 6);
      v55 = v19;
      v21 = *((_OWORD *)v13 + 7);
      v22 = *((_QWORD *)v13 + 16);
      v56 = v20;
      v57 = v21;
      v58 = v22;
      if ( v47[1] == v48 )
      {
        std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<_DXGI_PRESENT_MULTIPLANE_OVERLAY>(
          (void **)v47,
          (__int64)v47[1],
          &v50);
      }
      else
      {
        v23 = v51;
        *(_OWORD *)v47[1] = v50;
        v24 = v52;
        *((_OWORD *)v14 + 1) = v23;
        v25 = v53;
        *((_OWORD *)v14 + 2) = v24;
        v26 = v54;
        *((_OWORD *)v14 + 3) = v25;
        v27 = v55;
        *((_OWORD *)v14 + 4) = v26;
        v28 = v56;
        *((_OWORD *)v14 + 5) = v27;
        v29 = v57;
        v30 = v58;
        *((_OWORD *)v14 + 6) = v28;
        *((_OWORD *)v14 + 7) = v29;
        *((_QWORD *)v14 + 16) = v30;
        v47[1] = (struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *)((char *)v47[1] + 136);
      }
      v11 = (const struct DWM_PRESENT_MULTIPLANE_OVERLAY *)((char *)v11 + 128);
      --v12;
    }
    while ( v12 );
  }
  v31 = (CLegacySwapChain *)((char *)this - 24);
  CLegacySwapChain::PrePresent((CLegacySwapChain *)((char *)this - 24), v10);
  ++*((_QWORD *)this + 58);
  v60 = v63;
  v42 = 0LL;
  v61 = v63;
  v62 = &v64;
  v32 = detail::vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)&v60,
          0LL,
          a7);
  if ( a7 )
  {
    *v32 = 0LL;
    qmemcpy(v32 + 1, v32, 8 * ((16 * (unsigned __int64)a7 - 9) >> 3));
    v31 = (CLegacySwapChain *)((char *)this - 24);
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v33 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 33))(
          *((_QWORD *)this + 33),
          &GUID_605dc1ba_436e_4a11_ac4b_f1e2bb7b322b,
          &v42);
  v34 = v33;
  if ( v33 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x2D4u, 0LL);
  }
  else
  {
    if ( a7 )
    {
      do
      {
        if ( v7[4] )
        {
          std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::find(
            (_QWORD *)this + 50,
            &v46,
            v7);
          v36 = v46;
          if ( v46 != *((_QWORD *)this + 51) )
          {
            v37 = (__int64)v61;
            *((_QWORD *)v61 - 2) = *(_QWORD *)(v46 + 32);
            *(_QWORD *)(v37 - 8) = *((_QWORD *)this + 58);
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              McTemplateU0qxx_EventWriteTransfer(
                v37,
                v35,
                *(unsigned int *)v7,
                *(_QWORD *)(v36 + 24),
                *((_QWORD *)this + 58));
            }
          }
        }
        v7 += 128;
        --v9;
      }
      while ( v9 );
    }
    v38 = (*(__int64 (__fastcall **)(__int64, signed __int64))(*(_QWORD *)v42 + 280LL))(v42, (v61 - v60) >> 4);
    v34 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x2F2u, 0LL);
    }
    else
    {
      v39 = CD3DDevice::PresentMPO(*((CD3DDevice **)this + 5), *((struct IDXGISwapChainDWM1 **)this + 33));
      v34 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x2FAu, 0LL);
      }
      else
      {
        CLegacySwapChain::PostPresent(v31, v10, v39 == 142213121);
      }
    }
  }
  detail::vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>::~vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>(
    (__int64 *)&v60,
    v40);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v42);
  if ( v47[0] )
  {
    std::_Deallocate<16>(v47[0], 8 * ((v48 - v47[0]) >> 3));
  }
  return v34;
}
