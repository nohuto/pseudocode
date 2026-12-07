/*
 * XREFs of ?CheckMultiplaneOverlaySupport@CDDisplaySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?GetDisplayRotationFromDxgiRotation@CDDisplaySwapChain@@IEBA?AW4DisplayRotation@Core@Display@Devices@Windows@@W4DXGI_MODE_ROTATION@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDDisplaySwapChain::CheckMultiplaneOverlaySupport(
        CD3DDevice **this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        bool *a4)
{
  CD3DDevice *v5; // rcx
  const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rax
  signed __int32 v9; // eax
  unsigned int i; // edi
  unsigned int *v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edx
  __m128i v15; // xmm0
  __int32 v16; // r13d
  int v17; // r14d
  int v18; // r12d
  int v19; // esi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r15d
  int DisplayRotationFromDxgiRotation; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // r11d
  unsigned int v28; // r9d
  unsigned int v29; // r10d
  int v30; // eax
  int v31; // eax
  __int64 v32; // r8
  unsigned int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  signed __int32 v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64 *); // rdi
  signed __int32 v39; // eax
  signed __int32 v40; // eax
  __int64 v41; // rcx
  bool *v42; // r12
  signed __int32 v43; // eax
  bool v44; // r9
  __m128i v46; // xmm2
  unsigned int v47; // r9d
  unsigned int v48; // r8d
  unsigned int v49; // r10d
  __int64 v50; // rax
  __int64 (__fastcall *v51)(__int64 *, _QWORD, _QWORD, _DWORD *, _DWORD *, _DWORD); // r11
  unsigned int v52; // edx
  unsigned int v53; // edx
  signed __int32 v54; // eax
  unsigned int v55[2]; // [rsp+20h] [rbp-E0h]
  bool v56; // [rsp+70h] [rbp-90h] BYREF
  char v57[7]; // [rsp+71h] [rbp-8Fh] BYREF
  __int64 v58; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v59; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h]
  int v62; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v63; // [rsp+94h] [rbp-6Ch]
  __int64 v64; // [rsp+98h] [rbp-68h]
  _DWORD v65[4]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v66[4]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v67[4]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v68[4]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v69[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-10h]
  const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v71; // [rsp+F8h] [rbp-8h]
  bool *v72; // [rsp+100h] [rbp+0h]
  CDDisplaySwapChain *v73; // [rsp+108h] [rbp+8h]
  __m128i v74; // [rsp+110h] [rbp+10h]

  v73 = (CDDisplaySwapChain *)this;
  *a4 = 0;
  v5 = this[46];
  v6 = a2;
  v58 = 0LL;
  v7 = a3;
  v71 = a2;
  v72 = a4;
  v8 = *(_QWORD *)v5;
  v63 = a3;
  v56 = 0;
  v59 = 0LL;
  v9 = (*(__int64 (__fastcall **)(CD3DDevice *, __int64 **))(v8 + 48))(v5, &v59);
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x150u, 0LL);
  }
  else if ( !CD3DDevice::CheckMPOCache(this[5], v6, v7, &v56) )
  {
    for ( i = 0; i < v7; ++i )
    {
      v60 = 0;
      v11 = (unsigned int *)((char *)v6 + 144 * i);
      v70 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v11 + 1) + 48LL))(
              *((_QWORD *)v11 + 1),
              &v60);
      if ( !v70 )
      {
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        if ( v59 )
        {
          (*(void (__fastcall **)(__int64 *))(*v59 + 16))(v59);
        }
        return 0;
      }
      if ( *v11 || (v11[6] & 4) == 0 )
      {
        v12 = *(_QWORD *)(v11 + 13);
        v13 = *(_QWORD *)(v11 + 11);
        v14 = v12;
        v15 = *(__m128i *)(v11 + 15);
        v61 = 1;
        v74 = v15;
        v16 = v15.m128i_i32[2];
        v17 = v15.m128i_i32[1];
        v18 = v15.m128i_i32[3];
        v19 = _mm_cvtsi128_si32(v15);
        if ( (int)v13 > v19 )
        {
          v19 = v13;
        }
        v20 = HIDWORD(v13);
        if ( (int)v20 > v15.m128i_i32[1] )
        {
          v17 = v20;
        }
        if ( (int)v12 < v15.m128i_i32[2] )
        {
          v16 = v12;
        }
        else
        {
          v14 = v15.m128i_i32[2];
        }
        v21 = HIDWORD(v12);
        if ( (int)v21 < v15.m128i_i32[3] )
        {
          v18 = v21;
        }
        if ( v14 <= v19 )
        {
          goto LABEL_50;
        }
        if ( (int)v21 >= v15.m128i_i32[3] )
        {
          LODWORD(v21) = v15.m128i_i32[3];
        }
        if ( (int)v21 <= v17 )
        {
LABEL_50:
          v18 = 0;
          v16 = 0;
          v17 = 0;
          v19 = 0;
        }
        v22 = 44LL;
      }
      else
      {
        v46 = *(__m128i *)(v11 + 7);
        v16 = v11[9];
        v22 = 28LL;
        v61 = 2;
        v19 = _mm_cvtsi128_si32(v46);
        v18 = _mm_cvtsi128_si32(_mm_srli_si128(v46, 12));
        v17 = _mm_cvtsi128_si32(_mm_srli_si128(v46, 4));
      }
      v64 = v22;
      v74.m128i_i64[0] = *(_QWORD *)(*v59 + 48);
      v23 = 0;
      if ( (v11[6] & 2) != 0 )
      {
        v23 = 2;
      }
      if ( (v11[6] & 1) != 0 )
      {
        v23 |= 1u;
      }
      DisplayRotationFromDxgiRotation = CDDisplaySwapChain::GetDisplayRotationFromDxgiRotation((__int64)v59, v11[19]);
      v26 = *(unsigned int *)((char *)v11 + v25);
      v27 = DisplayRotationFromDxgiRotation;
      LODWORD(v25) = *(unsigned int *)((char *)v11 + v25 + 4);
      v28 = v11[7];
      v29 = v11[8];
      v65[0] = v19;
      v66[0] = v26;
      v66[1] = v25;
      v67[0] = v28;
      v30 = *(unsigned int *)((char *)v11 + v64 + 8) - v26;
      v65[1] = v17;
      v66[2] = v30;
      v31 = *(unsigned int *)((char *)v11 + v64 + 12) - v25;
      v65[2] = v16 - v19;
      v32 = *v11;
      v66[3] = v31;
      v33 = v11[9] - v28;
      v65[3] = v18 - v17;
      v67[2] = v33;
      v34 = v11[10] - v29;
      v67[1] = v29;
      v67[3] = v34;
      v55[0] = v60;
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, _DWORD *, _DWORD *, _DWORD *, int, int, unsigned int, unsigned int))v74.m128i_i64[0])(
              v35,
              *((_QWORD *)v11 + 17),
              v32,
              v70,
              *(_QWORD *)v55,
              v67,
              v66,
              v65,
              v27,
              v23,
              v11[25],
              v11[20]);
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x187u, 0LL);
        goto LABEL_37;
      }
      if ( v61 == 2 )
      {
        v47 = v11[7];
        v48 = v11[12];
        v49 = v11[8];
        v68[0] = v11[11];
        v68[1] = v48;
        v69[0] = v47;
        v50 = *v59;
        v69[1] = v49;
        v51 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _DWORD *, _DWORD *, _DWORD))(v50 + 56);
        v52 = v11[9] - v47;
        v68[2] = v11[13] - v68[0];
        LODWORD(v50) = v11[14] - v48;
        v69[2] = v52;
        v53 = v11[10];
        v68[3] = v50;
        v69[3] = v53 - v49;
        v54 = v51(v59, *((_QWORD *)v11 + 17), 0LL, v69, v68, 0);
        if ( v54 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x194u, 0LL);
          goto LABEL_37;
        }
      }
      v7 = v63;
      v6 = v71;
    }
    v37 = (__int64)v59;
    v38 = *(__int64 (__fastcall **)(__int64, __int64 *))(*v59 + 64);
    if ( v58 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v39 = v38(v37, &v58);
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x199u, 0LL);
    }
    else
    {
      v57[0] = 0;
      v40 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v58 + 64LL))(v58, v57);
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x19Du, 0LL);
      }
      else
      {
        v41 = v58;
        v42 = v72;
        v62 = 0;
        *v72 = v57[0] != 0;
        v43 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 48LL))(v41, &v62);
        if ( v43 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x1A2u, 0LL);
        }
        else
        {
          v44 = v56;
          if ( v62 == 1 )
          {
            v44 = 1;
          }
          v56 = v44;
          if ( !*v42 )
          {
            CD3DDevice::AddCheckMPOCache(*((CD3DDevice **)v73 + 5), v6, v7, v44);
          }
        }
      }
    }
  }
LABEL_37:
  if ( v58 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  if ( v59 )
  {
    (*(void (__fastcall **)(__int64 *))(*v59 + 16))(v59);
  }
  return v56;
}
