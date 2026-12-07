/*
 * XREFs of ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?AreEquivalentDevModes@@YA_NQEBU_devicemodeW@@0@Z
 *     ?GetClosestMode@@YAPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@PEAU1@HH@Z
 *     _guard_dispatch_icall
 *     DrvBuildDevmodeList
 *     DrvGetDisplayDriverParameters
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 */

__int64 __fastcall DrvProbeAndCaptureDevmode(
        struct tagGRAPHICS_DEVICE *a1,
        struct _devicemodeW **a2,
        int *a3,
        int *a4,
        struct _devicemodeW *Src,
        int a6,
        int a7,
        int a8,
        int a9,
        struct _devicemodeW *a10)
{
  unsigned int v12; // edi
  struct _devicemodeW *v13; // rsi
  struct _devicemodeW *v14; // r13
  struct _devicemodeW *v15; // rbx
  __int64 v16; // r8
  int v17; // eax
  struct _devicemodeW *v18; // rbp
  unsigned int dmSize; // eax
  unsigned int dmDriverExtra; // r13d
  unsigned int v21; // r12d
  struct _devicemodeW *v22; // rax
  DWORD dmFields; // ecx
  int v24; // eax
  int v25; // r8d
  DWORD v26; // edx
  int v27; // ecx
  int v28; // r14d
  struct _devicemodeW *v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // r8
  __int64 v34; // r9
  void (__fastcall *v35)(__int64, int *); // rax
  __int16 v36; // ax
  WORD dmLogPixels; // ax
  __int64 v38; // rcx
  __int64 v40; // rbp
  int v41; // r14d
  __int64 v42; // rcx
  _DWORD *v43; // r9
  int v44; // eax
  unsigned int v45; // r11d
  unsigned int v46; // eax
  int v47; // r10d
  int v48; // r8d
  DWORD v49; // eax
  int v50; // eax
  struct tagGRAPHICS_DEVICE *v51; // r12
  int v52; // edx
  DWORD v53; // ecx
  char v54; // r8
  __int64 v55; // r8
  int v56; // ecx
  LONG y; // eax
  unsigned int v58; // r14d
  DWORD dmBitsPerPel; // eax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // eax
  DWORD v62; // eax
  DWORD dmDisplayFrequency; // eax
  DWORD dmDisplayFlags; // eax
  unsigned int dmDisplayOrientation; // eax
  DWORD v66; // ecx
  unsigned int dmDisplayFixedOutput; // eax
  char *v68; // rdx
  bool v69; // zf
  __int64 v70; // rcx
  unsigned int v71; // r12d
  DWORD *v72; // r14
  struct _devicemodeW *ClosestMode; // rcx
  _OWORD *v74; // rcx
  struct _devicemodeW *v75; // rcx
  int v76; // ecx
  __int64 DxgkWin32kInterface; // rax
  int v78; // ecx
  unsigned int v79; // [rsp+20h] [rbp-98h]
  int v80; // [rsp+20h] [rbp-98h]
  int v81; // [rsp+24h] [rbp-94h]
  int v82; // [rsp+28h] [rbp-90h]
  DWORD v83; // [rsp+2Ch] [rbp-8Ch]
  LONG x; // [rsp+30h] [rbp-88h]
  LONG v85; // [rsp+34h] [rbp-84h]
  DWORD dmPanningWidth; // [rsp+38h] [rbp-80h]
  DWORD dmPanningHeight; // [rsp+3Ch] [rbp-7Ch]
  BOOL v88; // [rsp+40h] [rbp-78h]
  _DWORD *v89; // [rsp+48h] [rbp-70h]
  __int64 v90; // [rsp+58h] [rbp-60h]
  struct _devicemodeW *v91; // [rsp+60h] [rbp-58h]
  _OWORD *Buffer; // [rsp+68h] [rbp-50h]
  unsigned int Size; // [rsp+D0h] [rbp+18h]
  int Srca; // [rsp+E0h] [rbp+28h]
  int Srcb; // [rsp+E0h] [rbp+28h]

  v83 = 0;
  dmPanningWidth = 0;
  v12 = -1073741823;
  dmPanningHeight = 0;
  v13 = 0LL;
  v88 = 0;
  v14 = 0LL;
  v91 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !Src )
  {
    return 0;
  }
  v15 = (struct _devicemodeW *)PALLOCNOZ(0x100DBuLL, 1986356295LL, (__int64)a3);
  if ( v15 )
  {
    v17 = *((_DWORD *)a1 + 40);
    v18 = a10;
    if ( (v17 & 0x800000) != 0 && a10 )
    {
      if ( a10->dmSize + a10->dmDriverExtra == 244 )
      {
        v14 = a10;
      }
      v91 = v14;
    }
    dmSize = Src->dmSize;
    dmDriverExtra = Src->dmDriverExtra;
    v79 = dmSize;
    Size = dmDriverExtra;
    if ( dmSize < 0xBC )
    {
      goto LABEL_37;
    }
    v21 = dmSize + dmDriverExtra;
    v22 = (struct _devicemodeW *)PALLOCNOZ(dmSize + dmDriverExtra, 1986356295LL, v16);
    v13 = v22;
    if ( !v22 )
    {
      goto LABEL_37;
    }
    memmove(v22, Src, v21);
    dmFields = v13->dmFields;
    v13->dmSize = v79;
    v13->dmDriverExtra = dmDriverExtra;
    v24 = 1;
    if ( dmFields )
    {
      v24 = a8;
    }
    Srca = v24;
    if ( (dmFields & 0x80020) == 0x80020 && !v13->dmPelsWidth && (dmFields & 0x100000) != 0 && !v13->dmPelsHeight )
    {
      *a3 = 1;
      v12 = 0;
      goto LABEL_37;
    }
    Buffer = PALLOCNOZ(0xDCuLL, 1986356295LL, 0LL);
    if ( !Buffer )
    {
      goto LABEL_37;
    }
    memset(v15, 0, sizeof(struct _devicemodeW));
    v15->dmDriverExtra = -1;
    v15->dmSize = -8739;
    if ( a6 )
    {
      v51 = a1;
      DrvGetDisplayDriverParameters((__int64)a1, v15, 1, (__int64)v18);
    }
    else
    {
      if ( (int)DrvGetDisplayDriverParameters((__int64)a1, v15, 0, (__int64)v18) < 0 )
      {
        *(_DWORD *)&v15->dmSize = 220;
      }
      *Buffer = *(_OWORD *)v15->dmDeviceName;
      Buffer[1] = *(_OWORD *)&v15->dmDeviceName[8];
      Buffer[2] = *(_OWORD *)&v15->dmDeviceName[16];
      Buffer[3] = *(_OWORD *)&v15->dmDeviceName[24];
      Buffer[4] = *(_OWORD *)&v15->dmSpecVersion;
      Buffer[5] = *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)((char *)&v15->76 + 4);
      Buffer[6] = *(_OWORD *)&v15->dmYResolution;
      Buffer[7] = *(_OWORD *)&v15->dmFormName[5];
      Buffer[8] = *(_OWORD *)&v15->dmFormName[13];
      Buffer[9] = *(_OWORD *)&v15->dmFormName[21];
      Buffer[10] = *(_OWORD *)&v15->dmFormName[29];
      Buffer[11] = *(_OWORD *)&v15->dmPelsHeight;
      Buffer[12] = *(_OWORD *)&v15->dmICMIntent;
      *((_QWORD *)Buffer + 26) = *(_QWORD *)&v15->dmReserved2;
      *((_DWORD *)Buffer + 54) = v15->dmPanningHeight;
      if ( (v13->dmFields & 0x40000) != 0 )
      {
        dmBitsPerPel = v13->dmBitsPerPel;
        if ( dmBitsPerPel )
        {
          v15->dmBitsPerPel = dmBitsPerPel;
        }
      }
      if ( (v13->dmFields & 0x80000) != 0 )
      {
        dmPelsWidth = v13->dmPelsWidth;
        if ( dmPelsWidth )
        {
          v15->dmPelsWidth = dmPelsWidth;
        }
      }
      if ( (v13->dmFields & 0x100000) != 0 )
      {
        dmPelsHeight = v13->dmPelsHeight;
        if ( dmPelsHeight )
        {
          v15->dmPelsHeight = dmPelsHeight;
        }
      }
      if ( (v13->dmFields & 0x400000) != 0 && (v62 = v13->dmDisplayFrequency) != 0 )
      {
        v15->dmDisplayFrequency = v62;
      }
      else if ( v13->dmPelsWidth || v13->dmPelsHeight )
      {
        dmDisplayFrequency = v15->dmDisplayFrequency;
        v15->dmDisplayFrequency = 0;
        v83 = dmDisplayFrequency;
        if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0 && v21 == 244 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 6232;
        }
      }
      v51 = a1;
    }
    v52 = 0;
    if ( _bittest((const signed __int32 *)&v13->dmFields, 0x15u) )
    {
      dmDisplayFlags = v13->dmDisplayFlags;
      v15->dmDisplayFlags = dmDisplayFlags;
      LOBYTE(v52) = (dmDisplayFlags & 0xFFFFFFF9) != 0;
      a8 = 0;
    }
    else if ( _bittest((const signed __int32 *)&v15->dmFields, 0x15u) )
    {
      v15->dmDisplayFlags &= 6u;
    }
    v53 = v13->dmFields;
    if ( (v53 & 0x18000000) == 0x18000000 )
    {
      if ( v79 < 0xDC )
      {
        v53 &= 0xE7FFFFFF;
        v13->dmFields = v53;
      }
      else
      {
        dmPanningWidth = v13->dmPanningWidth;
        if ( dmPanningWidth > v15->dmPelsWidth || v13->dmPanningHeight > v15->dmPelsHeight )
        {
          v52 = 1;
        }
        dmPanningHeight = v13->dmPanningHeight;
      }
      v54 = v53;
    }
    else
    {
      v54 = v53;
      if ( (v15->dmFields & 0x18000000) == 0x18000000
        && v15->dmPanningHeight < v15->dmPelsHeight
        && v15->dmPanningWidth < v15->dmPelsWidth )
      {
        dmPanningWidth = v15->dmPanningWidth;
        dmPanningHeight = v15->dmPanningHeight;
      }
    }
    if ( v54 < 0 )
    {
      dmDisplayOrientation = v13->dmDisplayOrientation;
      v15->dmDisplayOrientation = dmDisplayOrientation;
      if ( dmDisplayOrientation > 3 )
      {
        v52 = 1;
      }
    }
    v55 = 0x20000000LL;
    v90 = 1LL;
    if ( (*((_DWORD *)v51 + 40) & 0x800000) != 0 )
    {
      v66 = v13->dmFields;
      v90 = 1LL;
      if ( (v66 & 0x20400000) == 0x400000 )
      {
        v13->dmDisplayFixedOutput = 0;
        v13->dmFields = v66 | 0x20000000;
        v90 = 0LL;
      }
    }
    if ( (v13->dmFields & 0x20000000) != 0 )
    {
      dmDisplayFixedOutput = v13->dmDisplayFixedOutput;
      v15->dmDisplayFixedOutput = dmDisplayFixedOutput;
      if ( dmDisplayFixedOutput )
      {
        v81 = 1;
        if ( dmDisplayFixedOutput > 2 )
        {
          v52 = 1;
        }
      }
      else
      {
        v81 = 3;
      }
      if ( (*((_DWORD *)v51 + 40) & 0x800000) != 0 )
      {
        v15->dmFields |= 0x20000000u;
      }
    }
    else
    {
      v56 = 0;
      if ( (v15->dmFields & 0x20000000) != 0 )
      {
        v56 = 2;
      }
      v81 = v56;
    }
    if ( v91 )
    {
      v88 = v15->dmDisplayFixedOutput == 0;
    }
    if ( (v13->dmFields & 0x20) != 0 )
    {
      x = v13->dmPosition.x;
      y = v13->dmPosition.y;
      v82 = 1;
    }
    else
    {
      v82 = v15->dmFields & 0x20;
      x = v15->dmPosition.x;
      y = v15->dmPosition.y;
    }
    v85 = y;
    if ( v52 == 1 )
    {
      goto LABEL_36;
    }
    v58 = dmDriverExtra;
    if ( !dmDriverExtra )
    {
      if ( (*((_DWORD *)v51 + 40) & 0x800000) != 0 )
      {
        v58 = 24;
      }
      else if ( !v13->dmPelsWidth && !v13->dmPelsHeight
             || AreEquivalentDevModes(v13, (const struct _devicemodeW *const)Buffer) )
      {
        Size = v15->dmDriverExtra;
        v58 = Size;
      }
    }
    v40 = PALLOCMEM(v58 + 220, 1986356295LL, v55);
    if ( !v40 )
    {
      goto LABEL_36;
    }
    if ( !Size )
    {
      if ( v58 )
      {
        memset((void *)(v40 + 220), 0, v58);
      }
LABEL_52:
      v41 = Srca;
      v29 = 0LL;
      Srcb = 0;
      v80 = 0;
      DrvBuildDevmodeList(v51, 0LL, 0LL);
      v43 = (_DWORD *)*((_QWORD *)v51 + 22);
      v89 = v43;
      if ( !v15->dmBitsPerPel && !v15->dmPelsWidth && !v15->dmPelsHeight && !v15->dmDisplayOrientation )
      {
        v44 = *((_DWORD *)v51 + 40);
        if ( (v44 & 0x6000000) != 0 )
        {
          if ( v43 )
          {
            v15->dmBitsPerPel = v43[42];
            v15->dmPelsWidth = *(_DWORD *)(*((_QWORD *)v51 + 22) + 172LL);
            v15->dmPelsHeight = *(_DWORD *)(*((_QWORD *)v51 + 22) + 176LL);
            v15->dmDisplayFrequency = *(_DWORD *)(*((_QWORD *)v51 + 22) + 184LL);
            v15->dmDisplayOrientation = *(_DWORD *)(*((_QWORD *)v51 + 22) + 84LL);
            v15->dmDisplayFixedOutput = *(_DWORD *)(*((_QWORD *)v51 + 22) + 88LL);
            v15->dmDisplayFlags = *(_DWORD *)(*((_QWORD *)v51 + 22) + 180LL);
          }
          goto LABEL_59;
        }
        if ( (v44 & 8) != 0 )
        {
          v12 = *((_DWORD *)v51 + 46) != 0 ? -1073741823 : -1073741776;
          goto LABEL_59;
        }
        v69 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v42) + 88) + 1060LL) == 0;
        v15->dmBitsPerPel = 0;
        v70 = 8LL * !v69;
        v71 = !v69;
        if ( v41 )
        {
          v72 = (DWORD *)((char *)&unk_14027D690 + v70 + 4);
          do
          {
            v15->dmPelsWidth = *(v72 - 1);
            v15->dmPelsHeight = *v72;
            ClosestMode = GetClosestMode(a1, v15, a7, 1);
            if ( (ClosestMode || (ClosestMode = GetClosestMode(a1, v15, a7, 0)) != 0LL)
              && ClosestMode->dmBitsPerPel > 0x10 )
            {
              goto LABEL_180;
            }
            ++v71;
            v72 += 2;
          }
          while ( v71 < 3 );
          if ( ClosestMode )
          {
LABEL_180:
            v15->dmBitsPerPel = ClosestMode->dmBitsPerPel;
            v15->dmPelsWidth = ClosestMode->dmPelsWidth;
            v15->dmPelsHeight = ClosestMode->dmPelsHeight;
            v15->dmDisplayFrequency = ClosestMode->dmDisplayFrequency;
            v15->dmDisplayOrientation = ClosestMode->dmDisplayOrientation;
            v15->dmDisplayFixedOutput = ClosestMode->dmDisplayFixedOutput;
            v15->dmDisplayFlags = ClosestMode->dmDisplayFlags;
          }
        }
        else
        {
          v15->dmPelsWidth = *(_DWORD *)((char *)&unk_14027D690 + v70);
          v15->dmPelsHeight = *(_DWORD *)((char *)&unk_14027D690 + v70 + 4);
        }
        v51 = a1;
LABEL_182:
        v43 = v89;
        goto LABEL_59;
      }
      v50 = *((_DWORD *)v51 + 40);
      if ( (v50 & 8) != 0 && !*((_DWORD *)v51 + 46) )
      {
        v29 = v15;
LABEL_59:
        v27 = 0;
        v45 = 0;
        v46 = *((_DWORD *)v51 + 47);
        v47 = 0;
        v28 = 0;
        while ( 1 )
        {
          v48 = v27;
          if ( v45 >= v46 )
          {
LABEL_21:
            if ( v29 )
            {
              goto LABEL_22;
            }
            GreDeleteFastMutex((char *)v40);
LABEL_36:
            GreDeleteFastMutex((char *)Buffer);
LABEL_37:
            GreDeleteFastMutex((char *)v15);
            if ( v13 )
            {
              GreDeleteFastMutex((char *)v13);
            }
            return v12;
          }
          if ( a7 )
          {
            v27 = Srcb;
            if ( *(_DWORD *)(*((_QWORD *)v51 + 24) + 16LL * v45) )
            {
              goto LABEL_66;
            }
          }
          v43 = *(_DWORD **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
          v49 = v15->dmBitsPerPel;
          if ( v49 )
          {
            if ( v49 != v43[42] )
            {
              goto LABEL_66;
            }
          }
          if ( v15->dmPelsWidth != v43[43]
            || v15->dmPelsHeight != v43[44]
            || v15->dmDisplayOrientation != v43[21]
            || v90 && v15->dmDisplayFixedOutput != v43[22] && (v81 == 1 || v47 == 2 && v27 == 2) )
          {
            goto LABEL_66;
          }
          if ( !v29 )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
          }
          if ( v27 && (Srcb = v48, v48 == 2) )
          {
            if ( v47 == 2 )
            {
              goto LABEL_78;
            }
          }
          else
          {
            Srcb = 2;
            v47 = 0;
            v28 = 0;
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
          }
          if ( v15->dmDisplayFixedOutput == v43[22] || !v90 )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
            v47 = 2;
            v28 = 0;
            goto LABEL_79;
          }
LABEL_78:
          if ( v28 )
          {
            if ( v28 == 2 )
            {
              goto LABEL_47;
            }
            goto LABEL_16;
          }
LABEL_79:
          if ( v43[46] == 60 && v43[45] == v15->dmDisplayFlags )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
            v28 = 1;
          }
LABEL_16:
          v25 = v43[46];
          if ( v25 == 1 && v15->dmDisplayFrequency == 64 && v43[45] == v15->dmDisplayFlags )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
            v28 = 2;
LABEL_47:
            v27 = 2;
            goto LABEL_66;
          }
          v26 = v15->dmDisplayFrequency;
          if ( v25 != v26
            && ((*((_DWORD *)v51 + 40) & 0x800000) == 0 || v15->dmDriverExtra + v15->dmSize != 244 || v26 || v83 != v25) )
          {
            goto LABEL_47;
          }
          v27 = 2;
          if ( v43[45] == v15->dmDisplayFlags )
          {
            v28 = 2;
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v51 + 24) + 16LL * v45 + 8);
            if ( v47 == 2 || !v15->dmDisplayFixedOutput && (*((_DWORD *)v51 + 40) & 0x800000) == 0 )
            {
              v80 = 1;
              goto LABEL_21;
            }
          }
LABEL_66:
          v46 = *((_DWORD *)v51 + 47);
          ++v45;
        }
      }
      if ( !a9
        || (v50 & 0x800000) == 0
        || v15->dmSize + v15->dmDriverExtra != 244
        || v13->dmBitsPerPel == 4
        || !v15->dmDisplayFrequency )
      {
        if ( !v41 )
        {
          goto LABEL_59;
        }
        v75 = GetClosestMode(v51, v15, a7, 1);
        if ( v75 || (v75 = GetClosestMode(v51, v15, a7, 0)) != 0LL )
        {
          v15->dmBitsPerPel = v75->dmBitsPerPel;
          v15->dmPelsWidth = v75->dmPelsWidth;
          v15->dmPelsHeight = v75->dmPelsHeight;
          v15->dmDisplayFrequency = v75->dmDisplayFrequency;
          v15->dmDisplayOrientation = v75->dmDisplayOrientation;
          v15->dmDisplayFixedOutput = v75->dmDisplayFixedOutput;
          v15->dmDisplayFlags = v75->dmDisplayFlags;
        }
        goto LABEL_182;
      }
      v29 = v15;
      if ( *((_DWORD *)v51 + 47) )
      {
        v74 = *(_OWORD **)(*((_QWORD *)v51 + 24) + 8LL);
        if ( v74 )
        {
          *(_OWORD *)v15->dmDeviceName = *v74;
          *(_OWORD *)&v15->dmDeviceName[8] = v74[1];
          *(_OWORD *)&v15->dmDeviceName[16] = v74[2];
          *(_OWORD *)&v15->dmDeviceName[24] = v74[3];
        }
      }
      v80 = 1;
      v27 = 2;
      v47 = 2;
      v28 = 2;
LABEL_22:
      if ( v28 != 2 && a8 && v29->dmDisplayFrequency == v15->dmDisplayFrequency )
      {
        v28 = 2;
      }
      if ( (*((_DWORD *)v51 + 40) & 0x800000) != 0 )
      {
        if ( v27 == 2 && v47 == 2 && (v81 & 0xFFFFFFFD) == 0 )
        {
          v28 = 2;
        }
        v76 = v29->dmSize;
        if ( v76 + Size != 244 || v15->dmDisplayFrequency || v83 == v43[46] )
        {
          if ( !Size && v28 && v76 + v29->dmDriverExtra == 244 )
          {
            *(_QWORD *)(v40 + 220) = *(_QWORD *)v29[1].dmDeviceName;
            Size = v29->dmDriverExtra;
          }
        }
        else
        {
          Size = 0;
        }
      }
      memmove((void *)v40, v29, v29->dmSize);
      *(_WORD *)(v40 + 70) = Size;
      v32 = *(_QWORD *)(W32GetSessionState(v30) + 88);
      if ( !*(_WORD *)(v32 + 1080) )
      {
        a8 = 0;
        v35 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, 0LL, v33, v34) + 48)
                                                    + 3120LL);
        if ( v35 )
        {
          v35(1LL, &a8);
        }
        v36 = a8;
        v15->dmLogPixels = a8;
        *(_WORD *)(v32 + 1080) = v36;
      }
      dmLogPixels = v15->dmLogPixels;
      v38 = *(_DWORD *)(v40 + 72) | 0x18220000u;
      *(_DWORD *)(v40 + 72) = v38;
      *(_WORD *)(v40 + 166) = dmLogPixels;
      if ( (*((_DWORD *)v51 + 40) & 0x4000000) != 0 )
      {
        if ( !v82 )
        {
LABEL_31:
          *(_DWORD *)(v40 + 212) = dmPanningWidth;
          *(_DWORD *)(v40 + 216) = dmPanningHeight;
          if ( (*((_DWORD *)v51 + 40) & 0x800000) != 0 && Size + *(unsigned __int16 *)(v40 + 68) == 244 )
          {
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v38);
            (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 232))(v40, v40);
          }
          if ( v91 )
          {
            if ( *(_DWORD *)&v91[1].dmDeviceName[6] )
            {
              v78 = *(_DWORD *)(v40 + 72) | 0x2000000;
              *(_DWORD *)(v40 + 72) = v78;
              *(_DWORD *)(v40 + 196) = *(_DWORD *)&v91[1].dmDeviceName[6];
              if ( v88 )
              {
                *(_DWORD *)(v40 + 72) = v78 | 0x4000000;
                *(_DWORD *)(v40 + 88) = *(_DWORD *)&v91[1].dmDeviceName[8];
              }
            }
          }
          if ( a4 && v29->dmSize + v29->dmDriverExtra == 244 && (*(_DWORD *)&v29[1].dmDeviceName[10] & 0x20) != 0 )
          {
            *a4 = 1;
          }
          *a2 = (struct _devicemodeW *)v40;
          if ( v80 || v28 == 2 )
          {
            v12 = 0;
          }
          else
          {
            v12 = v15->dmDisplayFrequency != 0 ? -1073741811 : 1073741839;
          }
          goto LABEL_36;
        }
        v38 = (unsigned int)v38 | 0x20;
        *(_DWORD *)(v40 + 72) = v38;
      }
      else
      {
        *(_DWORD *)(v40 + 72) = v38 | (v82 != 0 ? 0x20 : 0);
      }
      *(_DWORD *)(v40 + 76) = x;
      *(_DWORD *)(v40 + 80) = v85;
      goto LABEL_31;
    }
    if ( dmDriverExtra )
    {
      v68 = (char *)v13 + v79;
    }
    else
    {
      if ( !v15->dmDriverExtra )
      {
        goto LABEL_52;
      }
      v68 = (char *)v15 + v15->dmSize;
    }
    memmove((void *)(v40 + 220), v68, Size);
    goto LABEL_52;
  }
  return v12;
}
