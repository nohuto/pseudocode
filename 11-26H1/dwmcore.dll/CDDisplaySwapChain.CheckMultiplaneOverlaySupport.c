/*
 * XREFs of ?CheckMultiplaneOverlaySupport@CDDisplaySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?GetDisplayRotationFromDxgiRotation@CDDisplaySwapChain@@IEBA?AW4DisplayRotation@Core@Display@Devices@Windows@@W4DXGI_MODE_ROTATION@@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDDisplaySwapChain::CheckMultiplaneOverlaySupport(
        __int64 **this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        bool *a4)
{
  bool v4; // si
  CDDisplaySwapChain *v5; // rdi
  __int64 *v6; // rcx
  bool *v8; // r15
  __int64 v10; // rax
  signed __int32 v11; // eax
  unsigned int v12; // r12d
  __int64 v13; // r15
  char *v14; // rbx
  int *v15; // rdx
  __int128 v16; // xmm0
  bool v17; // zf
  int v18; // eax
  int v19; // r9d
  int v20; // r10d
  int v21; // r11d
  int v22; // ebx
  unsigned int v23; // edi
  int v24; // eax
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int DisplayRotationFromDxgiRotation; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  int v31; // ecx
  int v32; // r8d
  int v33; // r9d
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  signed __int32 v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64 *); // r12
  signed __int32 v41; // eax
  signed __int32 v42; // eax
  __int64 v43; // rcx
  signed __int32 v44; // eax
  bool v45; // r9
  unsigned int v47[2]; // [rsp+20h] [rbp-E0h]
  bool v48; // [rsp+70h] [rbp-90h] BYREF
  char v49[3]; // [rsp+71h] [rbp-8Fh] BYREF
  unsigned int v50; // [rsp+74h] [rbp-8Ch] BYREF
  int v51; // [rsp+78h] [rbp-88h]
  int v52; // [rsp+7Ch] [rbp-84h]
  int v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+98h] [rbp-68h] BYREF
  int *v57; // [rsp+A8h] [rbp-58h]
  __int64 v58; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+B8h] [rbp-48h]
  int v60; // [rsp+BCh] [rbp-44h]
  _DWORD v61[4]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v62[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v63; // [rsp+E0h] [rbp-20h] BYREF
  int v64; // [rsp+E4h] [rbp-1Ch]
  int v65; // [rsp+E8h] [rbp-18h]
  int v66; // [rsp+ECh] [rbp-14h]
  _DWORD v67[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v69)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD *, _DWORD *, __int64 *, int, int, _DWORD, _DWORD); // [rsp+108h] [rbp+8h]
  CDDisplaySwapChain *v70; // [rsp+110h] [rbp+10h]
  bool *v71; // [rsp+118h] [rbp+18h]
  __int64 v72[10]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  v70 = (CDDisplaySwapChain *)this;
  *a4 = 0;
  v5 = (CDDisplaySwapChain *)this;
  v6 = this[46];
  v54 = 0LL;
  v8 = a4;
  v71 = a4;
  v48 = 0;
  v10 = *v6;
  v72[0] = 0LL;
  v55 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 48))(v6, &v55);
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x14Du, 0LL);
    goto LABEL_33;
  }
  if ( CD3DDevice::CheckMPOCache(*((CD3DDevice **)v5 + 5), a2, a3, &v48) )
  {
LABEL_33:
    v4 = v48;
    goto LABEL_34;
  }
  v12 = 0;
  if ( !a3 )
  {
LABEL_18:
    v39 = v55;
    v40 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v55 + 64LL);
    if ( v54 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v41 = v40(v39, &v54);
    if ( v41 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x196u, 0LL);
    }
    else
    {
      v49[0] = 0;
      v42 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v54 + 64LL))(v54, v49);
      if ( v42 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x19Au, 0LL);
      }
      else
      {
        v43 = v54;
        v53 = 0;
        *v8 = v49[0] != 0;
        v44 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 48LL))(v43, &v53);
        if ( v44 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x19Fu, 0LL);
        }
        else
        {
          v45 = v48;
          if ( v53 == 1 )
          {
            v45 = 1;
          }
          v48 = v45;
          if ( !*v8 )
          {
            CD3DDevice::AddCheckMPOCache(*((CD3DDevice **)v5 + 5), a2, a3, v45);
          }
        }
      }
    }
    goto LABEL_33;
  }
  while ( 1 )
  {
    v50 = 0;
    v13 = 144LL * v12;
    v68 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)((char *)a2 + v13 + 8) + 48LL))(
            *(_QWORD *)((char *)a2 + v13 + 8),
            &v50);
    if ( !v68 )
    {
      break;
    }
    v14 = (char *)a2 + v13;
    if ( *(_DWORD *)((char *)a2 + v13) || (v14[24] & 4) == 0 )
    {
      v16 = *(_OWORD *)((char *)a2 + v13 + 60);
      v52 = 1;
      v56 = v16;
      v57 = (int *)((char *)a2 + v13 + 44);
      TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe((int *)&v56, v57);
    }
    else
    {
      v52 = 2;
      v15 = (int *)((char *)a2 + v13 + 28);
      v57 = v15;
      v56 = *(_OWORD *)v15;
    }
    v17 = (v14[24] & 2) == 0;
    v69 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD *, _DWORD *, __int64 *, int, int, _DWORD, _DWORD))(*(_QWORD *)v55 + 48LL);
    v18 = 0;
    if ( !v17 )
    {
      v18 = 2;
    }
    v17 = (v14[24] & 1) == 0;
    v51 = v18;
    if ( !v17 )
    {
      v51 = v18 | 1;
    }
    v19 = *v15;
    v20 = v15[1];
    v21 = *(_DWORD *)((char *)a2 + v13 + 28);
    v22 = *(_DWORD *)((char *)a2 + v13 + 32);
    v23 = v50;
    v59 = DWORD2(v56) - v56;
    v58 = v56;
    v60 = HIDWORD(v56) - DWORD1(v56);
    v61[0] = v19;
    v24 = v57[2] - v19;
    v61[1] = v20;
    v61[2] = v24;
    v25 = *(_DWORD *)((char *)a2 + v13 + 76);
    v61[3] = v57[3] - v20;
    v26 = *(_DWORD *)((char *)a2 + v13 + 36) - v21;
    v62[0] = v21;
    v62[2] = v26;
    v27 = *(_DWORD *)((char *)a2 + v13 + 40) - v22;
    v62[1] = v22;
    v62[3] = v27;
    DisplayRotationFromDxgiRotation = CDDisplaySwapChain::GetDisplayRotationFromDxgiRotation(v55, v25);
    v47[0] = v23;
    v30 = v69(
            v29,
            *(_QWORD *)((char *)a2 + v13 + 136),
            *(unsigned int *)((char *)a2 + v13),
            v68,
            *(_QWORD *)v47,
            v62,
            v61,
            &v58,
            DisplayRotationFromDxgiRotation,
            v51,
            *(_DWORD *)((char *)a2 + v13 + 100),
            *(_DWORD *)((char *)a2 + v13 + 80));
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x184u, 0LL);
      goto LABEL_33;
    }
    if ( v52 == 2 )
    {
      v31 = *(_DWORD *)((char *)a2 + v13 + 44);
      v32 = *(_DWORD *)((char *)a2 + v13 + 28);
      v33 = *(_DWORD *)((char *)a2 + v13 + 32);
      v34 = *(_DWORD *)((char *)a2 + v13 + 52) - v31;
      v64 = *(_DWORD *)((char *)a2 + v13 + 48);
      v65 = v34;
      v35 = *(_DWORD *)((char *)a2 + v13 + 56) - v64;
      v63 = v31;
      v66 = v35;
      v36 = *(_DWORD *)((char *)a2 + v13 + 36) - v32;
      v67[0] = v32;
      v67[2] = v36;
      v37 = *(_DWORD *)((char *)a2 + v13 + 40) - v33;
      v67[1] = v33;
      v67[3] = v37;
      v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, int *, _DWORD))(*(_QWORD *)v55 + 56LL))(
              v55,
              *(_QWORD *)((char *)a2 + v13 + 136),
              0LL,
              v67,
              &v63,
              0);
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x191u, 0LL);
        goto LABEL_33;
      }
    }
    if ( ++v12 >= a3 )
    {
      v5 = v70;
      v8 = v71;
      goto LABEL_18;
    }
  }
LABEL_34:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v54);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v72);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v55);
  return v4;
}
