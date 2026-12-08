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
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdi
  void (__fastcall *v36)(__int64, int *); // rax
  __int16 v37; // ax
  WORD dmLogPixels; // ax
  __int64 v39; // rcx
  __int64 v41; // rbp
  int v42; // r14d
  __int64 v43; // rdx
  __int64 v44; // rcx
  _DWORD *v45; // r9
  int v46; // eax
  unsigned int v47; // r11d
  unsigned int v48; // eax
  int v49; // r10d
  int v50; // r8d
  DWORD v51; // eax
  int v52; // eax
  struct tagGRAPHICS_DEVICE *v53; // r12
  int v54; // edx
  DWORD v55; // ecx
  char v56; // r8
  __int64 v57; // r8
  int v58; // ecx
  LONG y; // eax
  unsigned int v60; // r14d
  DWORD dmBitsPerPel; // eax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // eax
  DWORD v64; // eax
  DWORD dmDisplayFrequency; // eax
  DWORD dmDisplayFlags; // eax
  unsigned int dmDisplayOrientation; // eax
  DWORD v68; // ecx
  unsigned int dmDisplayFixedOutput; // eax
  char *v70; // rdx
  bool v71; // zf
  __int64 v72; // rcx
  unsigned int v73; // r12d
  DWORD *v74; // r14
  struct _devicemodeW *ClosestMode; // rcx
  _OWORD *v76; // rcx
  struct _devicemodeW *v77; // rcx
  int v78; // ecx
  __int64 DxgkWin32kInterface; // rax
  int v80; // ecx
  unsigned int v81; // [rsp+20h] [rbp-98h]
  int v82; // [rsp+20h] [rbp-98h]
  int v83; // [rsp+24h] [rbp-94h]
  int v84; // [rsp+28h] [rbp-90h]
  DWORD v85; // [rsp+2Ch] [rbp-8Ch]
  LONG x; // [rsp+30h] [rbp-88h]
  LONG v87; // [rsp+34h] [rbp-84h]
  DWORD dmPanningWidth; // [rsp+38h] [rbp-80h]
  DWORD dmPanningHeight; // [rsp+3Ch] [rbp-7Ch]
  BOOL v90; // [rsp+40h] [rbp-78h]
  _DWORD *v91; // [rsp+48h] [rbp-70h]
  __int64 v92; // [rsp+58h] [rbp-60h]
  struct _devicemodeW *v93; // [rsp+60h] [rbp-58h]
  _OWORD *Buffer; // [rsp+68h] [rbp-50h]
  unsigned int Size; // [rsp+D0h] [rbp+18h]
  int Srca; // [rsp+E0h] [rbp+28h]
  int Srcb; // [rsp+E0h] [rbp+28h]

  v85 = 0;
  dmPanningWidth = 0;
  v12 = -1073741823;
  dmPanningHeight = 0;
  v13 = 0LL;
  v90 = 0;
  v14 = 0LL;
  v93 = 0LL;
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
      v93 = v14;
    }
    dmSize = Src->dmSize;
    dmDriverExtra = Src->dmDriverExtra;
    v81 = dmSize;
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
    v13->dmSize = v81;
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
      v53 = a1;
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
      if ( (v13->dmFields & 0x400000) != 0 && (v64 = v13->dmDisplayFrequency) != 0 )
      {
        v15->dmDisplayFrequency = v64;
      }
      else if ( v13->dmPelsWidth || v13->dmPelsHeight )
      {
        dmDisplayFrequency = v15->dmDisplayFrequency;
        v15->dmDisplayFrequency = 0;
        v85 = dmDisplayFrequency;
        if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0 && v21 == 244 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 6232;
        }
      }
      v53 = a1;
    }
    v54 = 0;
    if ( _bittest((const signed __int32 *)&v13->dmFields, 0x15u) )
    {
      dmDisplayFlags = v13->dmDisplayFlags;
      v15->dmDisplayFlags = dmDisplayFlags;
      LOBYTE(v54) = (dmDisplayFlags & 0xFFFFFFF9) != 0;
      a8 = 0;
    }
    else if ( _bittest((const signed __int32 *)&v15->dmFields, 0x15u) )
    {
      v15->dmDisplayFlags &= 6u;
    }
    v55 = v13->dmFields;
    if ( (v55 & 0x18000000) == 0x18000000 )
    {
      if ( v81 < 0xDC )
      {
        v55 &= 0xE7FFFFFF;
        v13->dmFields = v55;
      }
      else
      {
        dmPanningWidth = v13->dmPanningWidth;
        if ( dmPanningWidth > v15->dmPelsWidth || v13->dmPanningHeight > v15->dmPelsHeight )
        {
          v54 = 1;
        }
        dmPanningHeight = v13->dmPanningHeight;
      }
      v56 = v55;
    }
    else
    {
      v56 = v55;
      if ( (v15->dmFields & 0x18000000) == 0x18000000
        && v15->dmPanningHeight < v15->dmPelsHeight
        && v15->dmPanningWidth < v15->dmPelsWidth )
      {
        dmPanningWidth = v15->dmPanningWidth;
        dmPanningHeight = v15->dmPanningHeight;
      }
    }
    if ( v56 < 0 )
    {
      dmDisplayOrientation = v13->dmDisplayOrientation;
      v15->dmDisplayOrientation = dmDisplayOrientation;
      if ( dmDisplayOrientation > 3 )
      {
        v54 = 1;
      }
    }
    v57 = 0x20000000LL;
    v92 = 1LL;
    if ( (*((_DWORD *)v53 + 40) & 0x800000) != 0 )
    {
      v68 = v13->dmFields;
      v92 = 1LL;
      if ( (v68 & 0x20400000) == 0x400000 )
      {
        v13->dmDisplayFixedOutput = 0;
        v13->dmFields = v68 | 0x20000000;
        v92 = 0LL;
      }
    }
    if ( (v13->dmFields & 0x20000000) != 0 )
    {
      dmDisplayFixedOutput = v13->dmDisplayFixedOutput;
      v15->dmDisplayFixedOutput = dmDisplayFixedOutput;
      if ( dmDisplayFixedOutput )
      {
        v83 = 1;
        if ( dmDisplayFixedOutput > 2 )
        {
          v54 = 1;
        }
      }
      else
      {
        v83 = 3;
      }
      if ( (*((_DWORD *)v53 + 40) & 0x800000) != 0 )
      {
        v15->dmFields |= 0x20000000u;
      }
    }
    else
    {
      v58 = 0;
      if ( (v15->dmFields & 0x20000000) != 0 )
      {
        v58 = 2;
      }
      v83 = v58;
    }
    if ( v93 )
    {
      v90 = v15->dmDisplayFixedOutput == 0;
    }
    if ( (v13->dmFields & 0x20) != 0 )
    {
      x = v13->dmPosition.x;
      y = v13->dmPosition.y;
      v84 = 1;
    }
    else
    {
      v84 = v15->dmFields & 0x20;
      x = v15->dmPosition.x;
      y = v15->dmPosition.y;
    }
    v87 = y;
    if ( v54 == 1 )
    {
      goto LABEL_36;
    }
    v60 = dmDriverExtra;
    if ( !dmDriverExtra )
    {
      if ( (*((_DWORD *)v53 + 40) & 0x800000) != 0 )
      {
        v60 = 24;
      }
      else if ( !v13->dmPelsWidth && !v13->dmPelsHeight
             || AreEquivalentDevModes(v13, (const struct _devicemodeW *const)Buffer) )
      {
        Size = v15->dmDriverExtra;
        v60 = Size;
      }
    }
    v41 = PALLOCMEM(v60 + 220, 1986356295LL, v57);
    if ( !v41 )
    {
      goto LABEL_36;
    }
    if ( !Size )
    {
      if ( v60 )
      {
        memset((void *)(v41 + 220), 0, v60);
      }
LABEL_52:
      v42 = Srca;
      v29 = 0LL;
      Srcb = 0;
      v82 = 0;
      DrvBuildDevmodeList(v53, 0LL, 0LL);
      v45 = (_DWORD *)*((_QWORD *)v53 + 22);
      v91 = v45;
      if ( !v15->dmBitsPerPel && !v15->dmPelsWidth && !v15->dmPelsHeight && !v15->dmDisplayOrientation )
      {
        v46 = *((_DWORD *)v53 + 40);
        if ( (v46 & 0x6000000) != 0 )
        {
          if ( v45 )
          {
            v15->dmBitsPerPel = v45[42];
            v15->dmPelsWidth = *(_DWORD *)(*((_QWORD *)v53 + 22) + 172LL);
            v15->dmPelsHeight = *(_DWORD *)(*((_QWORD *)v53 + 22) + 176LL);
            v15->dmDisplayFrequency = *(_DWORD *)(*((_QWORD *)v53 + 22) + 184LL);
            v15->dmDisplayOrientation = *(_DWORD *)(*((_QWORD *)v53 + 22) + 84LL);
            v15->dmDisplayFixedOutput = *(_DWORD *)(*((_QWORD *)v53 + 22) + 88LL);
            v15->dmDisplayFlags = *(_DWORD *)(*((_QWORD *)v53 + 22) + 180LL);
          }
          goto LABEL_59;
        }
        if ( (v46 & 8) != 0 )
        {
          v12 = *((_DWORD *)v53 + 46) != 0 ? -1073741823 : -1073741776;
          goto LABEL_59;
        }
        v71 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v44, v43, 0LL, v45) + 88) + 1060LL) == 0;
        v15->dmBitsPerPel = 0;
        v72 = 8LL * !v71;
        v73 = !v71;
        if ( v42 )
        {
          v74 = (DWORD *)((char *)&unk_14027E6A0 + v72 + 4);
          do
          {
            v15->dmPelsWidth = *(v74 - 1);
            v15->dmPelsHeight = *v74;
            ClosestMode = GetClosestMode(a1, v15, a7, 1);
            if ( (ClosestMode || (ClosestMode = GetClosestMode(a1, v15, a7, 0)) != 0LL)
              && ClosestMode->dmBitsPerPel > 0x10 )
            {
              goto LABEL_180;
            }
            ++v73;
            v74 += 2;
          }
          while ( v73 < 3 );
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
          v15->dmPelsWidth = *(_DWORD *)((char *)&unk_14027E6A0 + v72);
          v15->dmPelsHeight = *(_DWORD *)((char *)&unk_14027E6A0 + v72 + 4);
        }
        v53 = a1;
LABEL_182:
        v45 = v91;
        goto LABEL_59;
      }
      v52 = *((_DWORD *)v53 + 40);
      if ( (v52 & 8) != 0 && !*((_DWORD *)v53 + 46) )
      {
        v29 = v15;
LABEL_59:
        v27 = 0;
        v47 = 0;
        v48 = *((_DWORD *)v53 + 47);
        v49 = 0;
        v28 = 0;
        while ( 1 )
        {
          v50 = v27;
          if ( v47 >= v48 )
          {
LABEL_21:
            if ( v29 )
            {
              goto LABEL_22;
            }
            GreDeleteFastMutex((char *)v41);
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
            if ( *(_DWORD *)(*((_QWORD *)v53 + 24) + 16LL * v47) )
            {
              goto LABEL_66;
            }
          }
          v45 = *(_DWORD **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
          v51 = v15->dmBitsPerPel;
          if ( v51 )
          {
            if ( v51 != v45[42] )
            {
              goto LABEL_66;
            }
          }
          if ( v15->dmPelsWidth != v45[43]
            || v15->dmPelsHeight != v45[44]
            || v15->dmDisplayOrientation != v45[21]
            || v92 && v15->dmDisplayFixedOutput != v45[22] && (v83 == 1 || v49 == 2 && v27 == 2) )
          {
            goto LABEL_66;
          }
          if ( !v29 )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
          }
          if ( v27 && (Srcb = v50, v50 == 2) )
          {
            if ( v49 == 2 )
            {
              goto LABEL_78;
            }
          }
          else
          {
            Srcb = 2;
            v49 = 0;
            v28 = 0;
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
          }
          if ( v15->dmDisplayFixedOutput == v45[22] || !v92 )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
            v49 = 2;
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
          if ( v45[46] == 60 && v45[45] == v15->dmDisplayFlags )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
            v28 = 1;
          }
LABEL_16:
          v25 = v45[46];
          if ( v25 == 1 && v15->dmDisplayFrequency == 64 && v45[45] == v15->dmDisplayFlags )
          {
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
            v28 = 2;
LABEL_47:
            v27 = 2;
            goto LABEL_66;
          }
          v26 = v15->dmDisplayFrequency;
          if ( v25 != v26
            && ((*((_DWORD *)v53 + 40) & 0x800000) == 0 || v15->dmDriverExtra + v15->dmSize != 244 || v26 || v85 != v25) )
          {
            goto LABEL_47;
          }
          v27 = 2;
          if ( v45[45] == v15->dmDisplayFlags )
          {
            v28 = 2;
            v29 = *(struct _devicemodeW **)(*((_QWORD *)v53 + 24) + 16LL * v47 + 8);
            if ( v49 == 2 || !v15->dmDisplayFixedOutput && (*((_DWORD *)v53 + 40) & 0x800000) == 0 )
            {
              v82 = 1;
              goto LABEL_21;
            }
          }
LABEL_66:
          v48 = *((_DWORD *)v53 + 47);
          ++v47;
        }
      }
      if ( !a9
        || (v52 & 0x800000) == 0
        || v15->dmSize + v15->dmDriverExtra != 244
        || v13->dmBitsPerPel == 4
        || !v15->dmDisplayFrequency )
      {
        if ( !v42 )
        {
          goto LABEL_59;
        }
        v77 = GetClosestMode(v53, v15, a7, 1);
        if ( v77 || (v77 = GetClosestMode(v53, v15, a7, 0)) != 0LL )
        {
          v15->dmBitsPerPel = v77->dmBitsPerPel;
          v15->dmPelsWidth = v77->dmPelsWidth;
          v15->dmPelsHeight = v77->dmPelsHeight;
          v15->dmDisplayFrequency = v77->dmDisplayFrequency;
          v15->dmDisplayOrientation = v77->dmDisplayOrientation;
          v15->dmDisplayFixedOutput = v77->dmDisplayFixedOutput;
          v15->dmDisplayFlags = v77->dmDisplayFlags;
        }
        goto LABEL_182;
      }
      v29 = v15;
      if ( *((_DWORD *)v53 + 47) )
      {
        v76 = *(_OWORD **)(*((_QWORD *)v53 + 24) + 8LL);
        if ( v76 )
        {
          *(_OWORD *)v15->dmDeviceName = *v76;
          *(_OWORD *)&v15->dmDeviceName[8] = v76[1];
          *(_OWORD *)&v15->dmDeviceName[16] = v76[2];
          *(_OWORD *)&v15->dmDeviceName[24] = v76[3];
        }
      }
      v82 = 1;
      v27 = 2;
      v49 = 2;
      v28 = 2;
LABEL_22:
      if ( v28 != 2 && a8 && v29->dmDisplayFrequency == v15->dmDisplayFrequency )
      {
        v28 = 2;
      }
      if ( (*((_DWORD *)v53 + 40) & 0x800000) != 0 )
      {
        if ( v27 == 2 && v49 == 2 && (v83 & 0xFFFFFFFD) == 0 )
        {
          v28 = 2;
        }
        v78 = v29->dmSize;
        if ( v78 + Size != 244 || v15->dmDisplayFrequency || v85 == v45[46] )
        {
          if ( !Size && v28 && v78 + v29->dmDriverExtra == 244 )
          {
            *(_QWORD *)(v41 + 220) = *(_QWORD *)v29[1].dmDeviceName;
            Size = v29->dmDriverExtra;
          }
        }
        else
        {
          Size = 0;
        }
      }
      memmove((void *)v41, v29, v29->dmSize);
      *(_WORD *)(v41 + 70) = Size;
      v35 = *(_QWORD *)(W32GetSessionState(v31, v30, v32, v33) + 88);
      if ( !*(_WORD *)(v35 + 1080) )
      {
        a8 = 0;
        v36 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, 0LL) + 48) + 3120LL);
        if ( v36 )
        {
          v36(1LL, &a8);
        }
        v37 = a8;
        v15->dmLogPixels = a8;
        *(_WORD *)(v35 + 1080) = v37;
      }
      dmLogPixels = v15->dmLogPixels;
      v39 = *(_DWORD *)(v41 + 72) | 0x18220000u;
      *(_DWORD *)(v41 + 72) = v39;
      *(_WORD *)(v41 + 166) = dmLogPixels;
      if ( (*((_DWORD *)v53 + 40) & 0x4000000) != 0 )
      {
        if ( !v84 )
        {
LABEL_31:
          *(_DWORD *)(v41 + 212) = dmPanningWidth;
          *(_DWORD *)(v41 + 216) = dmPanningHeight;
          if ( (*((_DWORD *)v53 + 40) & 0x800000) != 0 && Size + *(unsigned __int16 *)(v41 + 68) == 244 )
          {
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v39);
            (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 232))(v41, v41);
          }
          if ( v93 )
          {
            if ( *(_DWORD *)&v93[1].dmDeviceName[6] )
            {
              v80 = *(_DWORD *)(v41 + 72) | 0x2000000;
              *(_DWORD *)(v41 + 72) = v80;
              *(_DWORD *)(v41 + 196) = *(_DWORD *)&v93[1].dmDeviceName[6];
              if ( v90 )
              {
                *(_DWORD *)(v41 + 72) = v80 | 0x4000000;
                *(_DWORD *)(v41 + 88) = *(_DWORD *)&v93[1].dmDeviceName[8];
              }
            }
          }
          if ( a4 && v29->dmSize + v29->dmDriverExtra == 244 && (*(_DWORD *)&v29[1].dmDeviceName[10] & 0x20) != 0 )
          {
            *a4 = 1;
          }
          *a2 = (struct _devicemodeW *)v41;
          if ( v82 || v28 == 2 )
          {
            v12 = 0;
          }
          else
          {
            v12 = v15->dmDisplayFrequency != 0 ? -1073741811 : 1073741839;
          }
          goto LABEL_36;
        }
        v39 = (unsigned int)v39 | 0x20;
        *(_DWORD *)(v41 + 72) = v39;
      }
      else
      {
        *(_DWORD *)(v41 + 72) = v39 | (v84 != 0 ? 0x20 : 0);
      }
      *(_DWORD *)(v41 + 76) = x;
      *(_DWORD *)(v41 + 80) = v87;
      goto LABEL_31;
    }
    if ( dmDriverExtra )
    {
      v70 = (char *)v13 + v81;
    }
    else
    {
      if ( !v15->dmDriverExtra )
      {
        goto LABEL_52;
      }
      v70 = (char *)v15 + v15->dmSize;
    }
    memmove((void *)(v41 + 220), v70, Size);
    goto LABEL_52;
  }
  return v12;
}
