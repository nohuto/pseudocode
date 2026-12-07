/*
 * XREFs of ?CreateScanout@CDDisplaySwapChain@@IEAAJIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplaySourcePreferred@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetDisplayRotationFromDxgiRotation@CDDisplaySwapChain@@IEBA?AW4DisplayRotation@Core@Display@Devices@Windows@@W4DXGI_MODE_ROTATION@@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::CreateScanout(
        CDDisplaySwapChain *this,
        unsigned int a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        __int64 a4,
        unsigned int a5,
        struct Windows::Devices::Display::Core::IDisplayScanout **a6)
{
  struct Windows::Devices::Display::Core::IDisplayScanout **v6; // rsi
  int v9; // r14d
  __int64 v10; // rdx
  bool v11; // zf
  __int64 *v12; // rcx
  __int64 v13; // rax
  signed __int32 v14; // eax
  unsigned int v15; // ebx
  signed __int32 v16; // eax
  unsigned int v17; // r15d
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v18; // rsi
  __m128i v19; // xmm9
  __int64 v20; // rcx
  __int64 v21; // rbx
  __m128i v22; // xmm7
  __int128 v23; // xmm11
  __m128i v24; // xmm8
  __m128i v25; // xmm6
  __m128i v26; // xmm10
  unsigned __int64 v27; // rcx
  __m128i v28; // xmm1
  BOOL v29; // r10d
  __m128i v30; // xmm0
  __int64 (__fastcall *v31)(__int64 *, __int64, _QWORD, __int64, unsigned int, int *, int *, _DWORD *, int, BOOL, _QWORD); // r11
  __int64 v32; // rdx
  unsigned int v33; // r13d
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  unsigned int DisplayRotationFromDxgiRotation; // eax
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(__int64, _QWORD, _QWORD); // r10
  signed __int32 v42; // eax
  int v43; // r9d
  int v44; // r8d
  int v45; // r10d
  __int64 v46; // rax
  __int64 (__fastcall *v47)(__int64 *, _QWORD, int *, int *, _DWORD); // r11
  int v48; // edx
  int v49; // edx
  signed __int32 v50; // eax
  signed __int32 v51; // eax
  int v53; // [rsp+68h] [rbp-A0h]
  char v54; // [rsp+68h] [rbp-A0h]
  __int64 *v55; // [rsp+70h] [rbp-98h] BYREF
  struct Windows::Devices::Display::Core::IDisplayScanout *v56; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v57; // [rsp+80h] [rbp-88h] BYREF
  __int64 v58; // [rsp+88h] [rbp-80h] BYREF
  __int64 v59; // [rsp+90h] [rbp-78h] BYREF
  int v60; // [rsp+98h] [rbp-70h] BYREF
  int v61; // [rsp+9Ch] [rbp-6Ch]
  int v62; // [rsp+A0h] [rbp-68h]
  int v63; // [rsp+A4h] [rbp-64h]
  int v64; // [rsp+A8h] [rbp-60h] BYREF
  int v65; // [rsp+ACh] [rbp-5Ch]
  int v66; // [rsp+B0h] [rbp-58h]
  int v67; // [rsp+B4h] [rbp-54h]
  BOOL v68; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v69; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v70; // [rsp+C8h] [rbp-40h]
  __int128 v71; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD v72[4]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v73; // [rsp+F8h] [rbp-10h]
  __int64 v74; // [rsp+100h] [rbp-8h]
  struct Windows::Devices::Display::Core::IDisplayScanout **v75; // [rsp+108h] [rbp+0h]
  _BYTE v76[64]; // [rsp+128h] [rbp+20h]
  __int128 v77; // [rsp+198h] [rbp+90h] BYREF

  v6 = a6;
  v75 = a6;
  v9 = 1;
  if ( a2 == 1 && (*((_BYTE *)a3 + 16) & 4) != 0 )
  {
    v9 = 2;
  }
  v10 = *((_QWORD *)this + 53);
  v11 = *((_BYTE *)this + 277) == 0;
  v12 = (__int64 *)*((_QWORD *)this + 48);
  v55 = 0LL;
  v68 = !v11;
  v59 = 0LL;
  v13 = *v12;
  v56 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct Windows::Devices::Display::Core::IDisplayScanout **))(v13 + 48))(
          v12,
          v10,
          &v56);
  v15 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x569u, 0LL);
    goto LABEL_44;
  }
  v16 = (**(__int64 (__fastcall ***)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *))v56)(
          v56,
          &GUID_2e5eba29_7eb8_5e77_a328_83a2ab9877d7,
          (__int64 *)&v55);
  v15 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x56Au, 0LL);
    goto LABEL_44;
  }
  v17 = 0;
  if ( a2 )
  {
    v18 = a3;
    while ( 1 )
    {
      v19 = *((__m128i *)v18 + 1);
      v20 = *((_QWORD *)v18 + 1);
      v21 = 0LL;
      v57 = 0;
      *(__m128i *)v76 = v19;
      v22 = *((__m128i *)v18 + 2);
      v23 = *((_OWORD *)v18 + 3);
      *(__m128i *)&v76[16] = v22;
      *(_OWORD *)&v76[32] = v23;
      v24 = *((__m128i *)v18 + 4);
      v25 = *(__m128i *)v18;
      *(__m128i *)&v76[48] = v24;
      v26 = *((__m128i *)v18 + 5);
      if ( v20 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 48LL))(v20, &v57);
        if ( !v21 )
        {
          v15 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x578u, 0LL);
          goto LABEL_44;
        }
      }
      v74 = *(_QWORD *)&v76[12];
      v27 = _mm_srli_si128(v19, 8).m128i_u64[0];
      v73 = v27;
      if ( v9 == 1 )
      {
        v28 = *(__m128i *)&v76[20];
        v77 = *(_OWORD *)&v76[36];
        v71 = *(_OWORD *)&v76[20];
        TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IntersectUnsafe((int *)&v77, (int *)&v71);
        v53 = _mm_cvtsi128_si32(v28);
        v70 = _mm_srli_si128(v28, 8).m128i_u64[0];
        v69 = _mm_srli_si128(v22, 8).m128i_u64[0];
        *(_QWORD *)&v71 = v23;
      }
      else
      {
        v70 = *(_QWORD *)&v76[12];
        v77 = *(_OWORD *)&v76[4];
        v53 = *(_DWORD *)&v76[4];
        LODWORD(v69) = v27;
        *(_QWORD *)&v71 = v22.m128i_u32[0];
      }
      v29 = 0;
      v72[0] = v77;
      v30 = _mm_srli_si128(v24, 8);
      if ( !v17 )
      {
        v29 = v68;
      }
      v31 = *(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, unsigned int, int *, int *, _DWORD *, int, BOOL, _QWORD))(*v55 + 96);
      v72[2] = DWORD2(v77) - v77;
      v72[3] = HIDWORD(v77) - DWORD1(v77);
      v62 = v70 - v53;
      v60 = v53;
      v63 = v71 - v69;
      v61 = v69;
      v65 = v73;
      v32 = v57;
      v66 = v74 - *(_DWORD *)&v76[4];
      v67 = v22.m128i_i32[0] - v73;
      v33 = _mm_cvtsi128_si32(v25);
      LOBYTE(v32) = _mm_cvtsi128_si32(_mm_srli_si128(v25, 4));
      v54 = v32;
      v72[1] = DWORD1(v77);
      v64 = *(_DWORD *)&v76[4];
      v34 = v31(v55, v32, v33, v21, v57, &v64, &v60, v72, _mm_cvtsi128_si32(v30), v29, 0LL);
      v15 = v34;
      if ( v34 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x59Bu, 0LL);
        goto LABEL_44;
      }
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v25, 5)) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplaySourcePreferred>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplaySourcePreferred>::GetImpl'::`2'::impl);
        v58 = 0LL;
        v35 = (**(__int64 (__fastcall ***)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *))v56)(
                v56,
                &GUID_760f04cd_75f3_46ab_a9fe_7044048f2b07,
                &v58);
        v15 = v35;
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x5A2u, 0LL);
          goto LABEL_33;
        }
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v58 + 48LL))(v58, v33, 1LL);
        v15 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x5A3u, 0LL);
LABEL_33:
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v58);
          goto LABEL_44;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v58);
      }
      if ( v54 )
      {
        v37 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(*v55 + 56))(v55, v33, 1LL, 0xFFFFFFFFLL);
        v15 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x5ABu, 0LL);
          goto LABEL_44;
        }
        v38 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v55 + 128))(
                v55,
                v33,
                (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v26, 12)));
        v15 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x5AFu, 0LL);
          goto LABEL_44;
        }
        DisplayRotationFromDxgiRotation = CDDisplaySwapChain::GetDisplayRotationFromDxgiRotation(
                                            (__int64)v55,
                                            _mm_cvtsi128_si32(_mm_srli_si128(v24, 4)));
        v42 = v41(v40, v33, DisplayRotationFromDxgiRotation);
        v15 = v42;
        if ( v42 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x5B4u, 0LL);
          goto LABEL_44;
        }
      }
      ++v17;
      v18 = (const struct DWM_PRESENT_MULTIPLANE_OVERLAY *)((char *)v18 + 128);
      if ( v17 >= a2 )
      {
        v6 = v75;
        break;
      }
    }
  }
  if ( v9 != 2 )
  {
    goto LABEL_37;
  }
  v43 = *((_DWORD *)a3 + 5);
  v44 = *((_DWORD *)a3 + 10);
  v45 = *((_DWORD *)a3 + 6);
  v64 = *((_DWORD *)a3 + 9);
  v65 = v44;
  v60 = v43;
  v46 = *v55;
  v61 = v45;
  v47 = *(__int64 (__fastcall **)(__int64 *, _QWORD, int *, int *, _DWORD))(v46 + 64);
  v48 = *((_DWORD *)a3 + 7) - v43;
  v66 = *((_DWORD *)a3 + 11) - v64;
  LODWORD(v46) = *((_DWORD *)a3 + 12);
  v62 = v48;
  v49 = *((_DWORD *)a3 + 8) - v45;
  v67 = v46 - v44;
  v63 = v49;
  v50 = v47(v55, 0LL, &v60, &v64, 0);
  v15 = v50;
  if ( v50 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x5BFu, 0LL);
  }
  else
  {
LABEL_37:
    if ( v59 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    (*(void (__fastcall **)(__int64 *, GUID *, __int64 *))*v55)(v55, &GUID_489d4937_ac3c_47dd_8bcc_1e9449e841b2, &v59);
    v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 56LL))(v59);
    v15 = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x5C7u, 0LL);
    }
    else
    {
      *v6 = v56;
      v56 = 0LL;
    }
  }
LABEL_44:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v59);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v55);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v56);
  return v15;
}
