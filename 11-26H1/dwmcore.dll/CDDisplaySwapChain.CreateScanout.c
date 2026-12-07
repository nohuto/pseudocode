/*
 * XREFs of ?CreateScanout@CDDisplaySwapChain@@IEAAJIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDisplayRotationFromDxgiRotation@CDDisplaySwapChain@@IEBA?AW4DisplayRotation@Core@Display@Devices@Windows@@W4DXGI_MODE_ROTATION@@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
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
  struct Windows::Devices::Display::Core::IDisplayScanout **v6; // r12
  int v7; // esi
  __int64 v10; // rdx
  bool v11; // zf
  __int64 *v12; // rcx
  __int64 v13; // rax
  signed __int32 v14; // eax
  unsigned int v15; // ebx
  signed __int32 v16; // eax
  unsigned int v17; // r14d
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __m128i v22; // xmm6
  __int128 v23; // xmm7
  __int128 v24; // xmm1
  __int32 v25; // r12d
  __int32 v26; // r13d
  __m128i v27; // xmm6
  BOOL v28; // r10d
  __int64 (__fastcall *v29)(__int64, __int64, _QWORD, __int64, int, int *, unsigned __int64 *, __int64 *, __int32, BOOL, _QWORD); // rbx
  __int64 v30; // rdx
  char v31; // r13
  unsigned int v32; // r12d
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  unsigned int DisplayRotationFromDxgiRotation; // eax
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(__int64, _QWORD, _QWORD); // r10
  signed __int32 v39; // eax
  int v40; // edx
  unsigned int v41; // r8d
  unsigned int v42; // r9d
  int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  signed __int32 v46; // eax
  signed __int32 v47; // eax
  __int64 v49; // [rsp+68h] [rbp-A0h] BYREF
  int v50; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v51; // [rsp+74h] [rbp-94h]
  __int32 v52; // [rsp+7Ch] [rbp-8Ch]
  __int32 v53; // [rsp+80h] [rbp-88h]
  struct Windows::Devices::Display::Core::IDisplayScanout *v54; // [rsp+88h] [rbp-80h] BYREF
  __int64 v55; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-68h]
  __int32 v58; // [rsp+A4h] [rbp-64h]
  int v59; // [rsp+A8h] [rbp-60h] BYREF
  int v60; // [rsp+ACh] [rbp-5Ch]
  int v61; // [rsp+B0h] [rbp-58h]
  int v62; // [rsp+B4h] [rbp-54h]
  BOOL v63; // [rsp+B8h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-48h]
  __int64 v65; // [rsp+C8h] [rbp-40h]
  __int64 v66; // [rsp+D0h] [rbp-38h]
  __int128 v67; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-20h] BYREF
  int v69; // [rsp+F0h] [rbp-18h]
  int v70; // [rsp+F4h] [rbp-14h]
  struct Windows::Devices::Display::Core::IDisplayScanout **v71; // [rsp+F8h] [rbp-10h]
  __int128 v72; // [rsp+108h] [rbp+0h]
  __m256i v73; // [rsp+118h] [rbp+10h] BYREF
  __m256i v74; // [rsp+138h] [rbp+30h]
  __int128 v75; // [rsp+158h] [rbp+50h]
  __int128 v76; // [rsp+168h] [rbp+60h]
  __int128 v77; // [rsp+178h] [rbp+70h]

  v6 = a6;
  v7 = 1;
  v71 = a6;
  if ( a2 == 1 && (*((_BYTE *)a3 + 16) & 4) != 0 )
  {
    v7 = 2;
  }
  v10 = *((_QWORD *)this + 53);
  v11 = *((_BYTE *)this + 277) == 0;
  v12 = (__int64 *)*((_QWORD *)this + 48);
  v49 = 0LL;
  v63 = !v11;
  v55 = 0LL;
  v13 = *v12;
  v54 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct Windows::Devices::Display::Core::IDisplayScanout **))(v13 + 48))(
          v12,
          v10,
          &v54);
  v15 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x56Eu, 0LL);
  }
  else
  {
    v16 = (**(__int64 (__fastcall ***)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *))v54)(
            v54,
            &GUID_2e5eba29_7eb8_5e77_a328_83a2ab9877d7,
            &v49);
    v15 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x56Fu, 0LL);
    }
    else
    {
      v17 = 0;
      if ( a2 )
      {
        while ( 1 )
        {
          v18 = (unsigned __int64)v17 << 7;
          v50 = 0;
          v66 = 0LL;
          v19 = *(_QWORD *)((char *)a3 + v18 + 8);
          v20 = *(_OWORD *)((char *)a3 + v18 + 64);
          *(_OWORD *)v74.m256i_i8 = *(_OWORD *)((char *)a3 + v18 + 48);
          *(_OWORD *)&v74.m256i_u64[2] = v20;
          v21 = *(_OWORD *)((char *)a3 + v18);
          v75 = *(_OWORD *)((char *)a3 + v18 + 80);
          v72 = v21;
          v22 = *(__m128i *)((char *)a3 + v18 + 16);
          v77 = *(_OWORD *)((char *)a3 + v18 + 112);
          *(__m128i *)v73.m256i_i8 = v22;
          v23 = *(_OWORD *)((char *)a3 + v18 + 32);
          v24 = *(_OWORD *)((char *)a3 + v18 + 96);
          *(_OWORD *)&v73.m256i_u64[2] = v23;
          v76 = v24;
          if ( v19 )
          {
            v66 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v50);
            if ( !v66 )
            {
              v15 = -2147024809;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x57Du, 0LL);
              goto LABEL_36;
            }
          }
          if ( v7 == 1 )
          {
            v67 = *(_OWORD *)((char *)v74.m256i_i64 + 4);
            TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(
              (int *)&v67,
              &v73.m256i_i32[5]);
            v25 = v73.m256i_i32[4];
            v26 = v73.m256i_i32[3];
            v51 = *(unsigned __int64 *)((char *)&v73.m256i_u64[2] + 4);
            v52 = v73.m256i_i32[7];
            v65 = v73.m256i_i64[1];
            v64 = *(__int64 *)((char *)v73.m256i_i64 + 4);
            v53 = v74.m256i_i32[0];
          }
          else
          {
            v27 = _mm_srli_si128(v22, 8);
            v25 = v23;
            v67 = *(_OWORD *)((char *)v73.m256i_i64 + 4);
            v53 = v23;
            v64 = *(__int64 *)((char *)v73.m256i_i64 + 4);
            v51 = __PAIR64__(_mm_cvtsi128_si32(v27), _mm_cvtsi128_si32(*(__m128i *)((char *)v73.m256i_i64 + 4)));
            v26 = _mm_srli_si128(*(__m128i *)((char *)v73.m256i_i64 + 4), 8).m128i_u32[0];
            v65 = v27.m128i_i64[0];
            v52 = v26;
          }
          v28 = 0;
          if ( !v17 )
          {
            v28 = v63;
          }
          v29 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, int *, unsigned __int64 *, __int64 *, __int32, BOOL, _QWORD))(*(_QWORD *)v49 + 96LL);
          v69 = DWORD2(v67) - v67;
          v70 = HIDWORD(v67) - DWORD1(v67);
          v57 = v52 - v51;
          v56 = v51;
          v68 = v67;
          v58 = v53 - HIDWORD(v51);
          v60 = v65;
          v59 = v64;
          v30 = v74.m256i_u32[6];
          v61 = v26 - v64;
          v31 = BYTE4(v72);
          v62 = v25 - v65;
          LOBYTE(v30) = BYTE4(v72);
          v32 = v72;
          v33 = v29(v49, v30, (unsigned int)v72, v66, v50, &v59, &v56, &v68, v74.m256i_i32[6], v28, 0LL);
          v15 = v33;
          if ( v33 < 0 )
          {
            break;
          }
          if ( v31 )
          {
            v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v49 + 56LL))(
                    v49,
                    v32,
                    1LL,
                    0xFFFFFFFFLL);
            v15 = v34;
            if ( v34 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x5A7u, 0LL);
              goto LABEL_36;
            }
            v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v49 + 128LL))(v49, v32, HIDWORD(v75));
            v15 = v35;
            if ( v35 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x5ABu, 0LL);
              goto LABEL_36;
            }
            DisplayRotationFromDxgiRotation = CDDisplaySwapChain::GetDisplayRotationFromDxgiRotation(
                                                v49,
                                                v74.m256i_i32[5]);
            v39 = v38(v37, v32, DisplayRotationFromDxgiRotation);
            v15 = v39;
            if ( v39 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x5B0u, 0LL);
              goto LABEL_36;
            }
          }
          if ( ++v17 >= a2 )
          {
            v6 = v71;
            goto LABEL_22;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x5A0u, 0LL);
      }
      else
      {
LABEL_22:
        if ( v7 != 2 )
        {
          goto LABEL_29;
        }
        v40 = *((_DWORD *)a3 + 10);
        v41 = *((_DWORD *)a3 + 5);
        v42 = *((_DWORD *)a3 + 6);
        v43 = *((_DWORD *)a3 + 11) - *((_DWORD *)a3 + 9);
        v59 = *((_DWORD *)a3 + 9);
        v61 = v43;
        v44 = *((_DWORD *)a3 + 12) - v40;
        v60 = v40;
        v62 = v44;
        v45 = *((_DWORD *)a3 + 7) - v41;
        v56 = __PAIR64__(v42, v41);
        v57 = v45;
        v58 = *((_DWORD *)a3 + 8) - v42;
        v46 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *, int *, _DWORD))(*(_QWORD *)v49 + 64LL))(
                v49,
                0LL,
                &v56,
                &v59,
                0);
        v15 = v46;
        if ( v46 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x5BBu, 0LL);
        }
        else
        {
LABEL_29:
          if ( v55 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          }
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v49)(
            v49,
            &GUID_489d4937_ac3c_47dd_8bcc_1e9449e841b2,
            &v55);
          v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 56LL))(v55);
          v15 = v47;
          if ( v47 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x5C3u, 0LL);
          }
          else
          {
            *v6 = v54;
            v54 = 0LL;
          }
        }
      }
    }
  }
LABEL_36:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v55);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v49);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v54);
  return v15;
}
