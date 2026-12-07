/*
 * XREFs of ?SetPerPresentDisplayScanoutOptions@CDDisplaySwapChain@@IEAAJPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplayScanout@Core@Display@Devices@Windows@@_NW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$expandable_buffer_base@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01@detail@@QEAA@XZ
 *     ??1?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?clear_region@?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ComputeCachedHdrMetadata@CDDisplaySwapChain@@IEAAJW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?reserve_region@?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAURectInt32@Graphics@Windows@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::SetPerPresentDisplayScanoutOptions(
        CDDisplaySwapChain *this,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a2,
        unsigned int a3,
        void (__fastcall ***a4)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *),
        bool a5,
        enum DXGI_HDR_METADATA_TYPE a6,
        _OWORD *a7)
{
  void (__fastcall **v7)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *); // rax
  unsigned int v8; // ebx
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v9; // rdi
  void (__fastcall *v11)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *); // rax
  unsigned int v12; // r14d
  _BYTE *v13; // rdx
  unsigned int v14; // esi
  _BYTE *v15; // rcx
  __int64 v16; // rax
  unsigned int *v17; // rbx
  BOOL v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  __int32 v22; // edi
  __int32 v23; // r11d
  __int32 v24; // r10d
  __int32 v25; // r8d
  __int32 v26; // r9d
  __int32 v27; // ecx
  int v28; // edx
  __int32 v29; // eax
  char *v30; // rax
  int v31; // eax
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v46; // [rsp+40h] [rbp-C0h]
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v47; // [rsp+48h] [rbp-B8h]
  __int128 v48; // [rsp+50h] [rbp-B0h]
  __m128i v49; // [rsp+60h] [rbp-A0h]
  __int128 v50; // [rsp+70h] [rbp-90h]
  _BYTE *v51; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v52; // [rsp+88h] [rbp-78h]
  char *v53; // [rsp+90h] [rbp-70h]
  _BYTE v54[128]; // [rsp+98h] [rbp-68h] BYREF
  char v55; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v7 = *a4;
  v8 = a3;
  v9 = a2;
  v47 = a2;
  v46 = a3;
  v11 = *v7;
  v12 = 0;
  v44 = 0LL;
  v11((struct Windows::Devices::Display::Core::IDisplayScanout *)a4, &GUID_2e5eba29_7eb8_5e77_a328_83a2ab9877d7, &v44);
  v13 = v54;
  v14 = 0;
  v15 = v54;
  v51 = v54;
  v52 = v54;
  v53 = &v55;
  while ( v14 < v8 )
  {
    v16 = (v15 - v13) >> 4;
    if ( v16 )
    {
      v52 = &v15[-16 * v16];
    }
    v17 = (unsigned int *)((char *)v9 + 128 * (unsigned __int64)v14);
    if ( *((_BYTE *)v17 + 4) )
    {
      v18 = 1;
      if ( !a5 )
      {
        v18 = IsDesktopOverlayPlaneResource(*((const struct IOverlayPlaneResource **)v17 + 1)) == 0;
      }
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, BOOL))(*(_QWORD *)v44 + 144LL))(v44, *v17, v18);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1550LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
          (const char *)(unsigned int)v19);
        v38 = (v52 - v51) >> 4;
        if ( v38 )
        {
          detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::clear_region(
            (__int64 *)&v51,
            v37,
            v38);
        }
        detail::expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>::~expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>((void **)&v51);
        if ( v44 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        return v20;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v44 + 136LL))(v44, *v17, v17[30]);
      v20 = v21;
      if ( v21 < 0 )
      {
        v41 = 1554LL;
        goto LABEL_55;
      }
      if ( v17[19] )
      {
        v48 = *(_OWORD *)(v17 + 5);
        v22 = HIDWORD(v48);
        do
        {
          v23 = DWORD2(v48);
          v49 = *(__m128i *)(*((_QWORD *)v17 + 10) + 16LL * v12);
          v24 = v49.m128i_i32[2];
          v25 = v49.m128i_i32[1];
          v26 = v49.m128i_i32[3];
          v27 = v49.m128i_i32[3];
          v28 = _mm_cvtsi128_si32(v49);
          if ( (int)v48 > v28 )
          {
            v28 = v48;
          }
          if ( SDWORD1(v48) > v49.m128i_i32[1] )
          {
            v25 = DWORD1(v48);
          }
          if ( SDWORD2(v48) >= v49.m128i_i32[2] )
          {
            v23 = v49.m128i_i32[2];
          }
          else
          {
            v24 = DWORD2(v48);
          }
          if ( v22 < v49.m128i_i32[3] )
          {
            v49.m128i_i32[3] = v22;
            v27 = v22;
          }
          if ( v23 > v28 )
          {
            v29 = v22;
            if ( v22 >= v26 )
            {
              v29 = v26;
            }
            if ( v29 > v25 )
            {
              *(_QWORD *)&v50 = __PAIR64__(v25, v28);
              HIDWORD(v50) = v27 - v25;
              DWORD2(v50) = v24 - v28;
              v30 = detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::reserve_region(
                      (const void **)&v51,
                      (v52 - v51) >> 4);
              *(_OWORD *)v30 = v50;
            }
          }
          ++v12;
        }
        while ( v12 < v17[19] );
        v12 = 0;
      }
    }
    v45 = 0LL;
    v31 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v44)(
            v44,
            &GUID_aac1aa85_b883_5c29_b7c1_c2eaaeb3da75,
            &v45);
    v20 = v31;
    if ( v31 < 0 )
    {
      v42 = 1576LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v45);
LABEL_56:
      detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::~vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>(
        (__int64 *)&v51,
        v43);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v44);
      return v20;
    }
    v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, signed __int64))(*(_QWORD *)v45 + 48LL))(
            v45,
            *v17,
            (v52 - v51) >> 4);
    v20 = v31;
    if ( v31 < 0 )
    {
      v42 = 1580LL;
      goto LABEL_54;
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    v15 = v52;
    ++v14;
    v13 = v51;
    v8 = v46;
    v9 = v47;
  }
  v32 = CDDisplaySwapChain::ComputeCachedHdrMetadata(this, a6, a7);
  v33 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1584LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
      (const char *)(unsigned int)v32);
    v40 = (v52 - v51) >> 4;
    if ( v40 )
    {
      detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v51,
        v39,
        v40);
    }
    detail::expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>::~expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>((void **)&v51);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    return v33;
  }
  else
  {
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 120LL))(v44, *((_QWORD *)this + 74));
    v20 = v21;
    if ( v21 < 0 )
    {
      v41 = 1585LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_56;
    }
    v35 = (v52 - v51) >> 4;
    if ( v35 )
    {
      detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v51,
        v34,
        v35);
    }
    detail::expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>::~expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>((void **)&v51);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    return 0LL;
  }
}
