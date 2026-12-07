/*
 * XREFs of DrvBuildDevmodeList
 * Callers:
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     DrvEnumDisplaySettings
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     _guard_dispatch_icall
 *     DrvGetDisplayDriverNames
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PruneModesByDisplayDeviceCaps
 */

void __fastcall DrvBuildDevmodeList(struct tagGRAPHICS_DEVICE *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // esi
  int v5; // edi
  __int64 DxgkWin32kInterface; // rax
  char *v8; // rcx
  char *v9; // rcx
  _DWORD *v10; // rsi
  const void **v11; // rdi
  _DWORD *v12; // r14
  unsigned int *DisplayDriverNames; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  char *v16; // rbp
  unsigned int v17; // r14d
  unsigned int DriverModes; // eax
  __int64 v19; // r8
  void *v20; // r13
  size_t v21; // r12
  char *v22; // r15
  __int64 v23; // r8
  int v24; // ebp
  unsigned int v25; // edx
  __int64 v26; // rax
  char *v27; // rcx
  unsigned int v28; // ebp
  char *v29; // rdx
  int v30; // ecx
  __int64 v31; // rcx
  unsigned int v32; // edi
  unsigned int v33; // esi
  unsigned int i; // r10d
  __int64 v35; // r11
  __int64 v36; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_DWORD *)a1 + 40);
  Src = 0LL;
  v4 = a3;
  v5 = a2;
  if ( (v3 & 0x4000000) != 0 )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 56280) )
    {
      goto LABEL_12;
    }
    v3 = *((_DWORD *)a1 + 40);
  }
  if ( (v3 & 0x800000) == 0 || !*((_DWORD *)a1 + 46) || !*((_QWORD *)a1 + 22) || v4 && !v5 )
  {
    goto LABEL_13;
  }
  v5 = 0;
  v36 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64 *))(DxgkWin32kInterface + 344))(
         (char *)a1 + 240,
         *((unsigned int *)a1 + 62),
         &v36) < 0 )
  {
LABEL_12:
    v5 = 1;
    goto LABEL_13;
  }
  if ( *((_QWORD *)a1 + 21) != v36 )
  {
    *((_QWORD *)a1 + 21) = v36;
    goto LABEL_12;
  }
LABEL_13:
  if ( (*((_DWORD *)a1 + 40) & 0x2000000) != 0 || v5 )
  {
    if ( *((_DWORD *)a1 + 46) )
    {
      v8 = (char *)*((_QWORD *)a1 + 22);
      if ( v8 )
      {
        GreDeleteFastMutex(v8);
        v9 = (char *)*((_QWORD *)a1 + 24);
        *((_QWORD *)a1 + 22) = 0LL;
        *((_DWORD *)a1 + 46) = 0;
        if ( v9 )
        {
          GreDeleteFastMutex(v9);
          *((_QWORD *)a1 + 24) = 0LL;
        }
      }
    }
  }
  v10 = (_DWORD *)((char *)a1 + 184);
  if ( *((_DWORD *)a1 + 46) )
  {
    return;
  }
  v11 = (const void **)((char *)a1 + 176);
  if ( *((_QWORD *)a1 + 22) )
  {
    return;
  }
  v12 = (_DWORD *)((char *)a1 + 188);
  *((_DWORD *)a1 + 47) = 0;
  DisplayDriverNames = DrvGetDisplayDriverNames((__int64)a1, a2, a3);
  v16 = (char *)DisplayDriverNames;
  if ( DisplayDriverNames )
  {
    v17 = 0;
    if ( *DisplayDriverNames )
    {
      do
      {
        DriverModes = ldevGetDriverModes(
                        a1,
                        *(const unsigned __int16 **)&v16[16 * v17 + 16],
                        *(void **)&v16[16 * v17 + 8],
                        (struct _devicemodeW **)&Src);
        v20 = Src;
        v21 = DriverModes;
        if ( DriverModes )
        {
          v22 = (char *)PALLOCNOZ(DriverModes + *v10, 1936876615LL, v19);
          if ( v22 )
          {
            if ( *v10 )
            {
              memmove(v22, *v11, (unsigned int)*v10);
              GreDeleteFastMutex((char *)*v11);
            }
            memmove(&v22[*v10], v20, v21);
            *v10 += v21;
            *v11 = v22;
          }
        }
        if ( v20 )
        {
          GreDeleteFastMutex((char *)v20);
        }
        ++v17;
      }
      while ( v17 < *(_DWORD *)v16 );
      v10 = (_DWORD *)((char *)a1 + 184);
      v11 = (const void **)((char *)a1 + 176);
    }
    GreDeleteFastMutex(v16);
    v12 = (_DWORD *)((char *)a1 + 188);
  }
  v23 = (unsigned int)*v10;
  if ( (_DWORD)v23 )
  {
    v24 = 0;
    v25 = 0;
    do
    {
      ++v24;
      v25 += *(unsigned __int16 *)((char *)*v11 + v25 + 70) + *(unsigned __int16 *)((char *)*v11 + v25 + 68);
    }
    while ( v25 < (unsigned int)v23 );
    v10 = (_DWORD *)((char *)a1 + 184);
    v11 = (const void **)((char *)a1 + 176);
    v12 = (_DWORD *)((char *)a1 + 188);
  }
  else
  {
    if ( !*v11 )
    {
      goto LABEL_72;
    }
    v24 = 0;
  }
  v26 = PALLOCMEM((unsigned int)(16 * v24), 1936876615LL, v23);
  *((_QWORD *)a1 + 24) = v26;
  if ( !v26 )
  {
    v27 = (char *)*v11;
    *v10 = 0;
    GreDeleteFastMutex(v27);
    *v11 = 0LL;
    goto LABEL_72;
  }
  v23 = 0LL;
  *((_DWORD *)a1 + 47) = v24;
  v28 = 0;
  if ( !*v10 )
  {
    goto LABEL_52;
  }
  do
  {
    v29 = (char *)*v11 + v28;
    v30 = *((_DWORD *)v29 + 18);
    if ( (v30 & 0x80u) != 0 )
    {
      if ( *((_DWORD *)v29 + 21) <= 3u )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v30 |= 0x80u;
      *((_DWORD *)v29 + 18) = v30;
    }
    *((_DWORD *)v29 + 21) = 0;
LABEL_46:
    if ( (v30 & 0x20000000) != 0 )
    {
      if ( (unsigned int)(*((_DWORD *)v29 + 22) - 1) <= 1 )
      {
        goto LABEL_50;
      }
      *((_DWORD *)v29 + 18) = v30 & 0xDFFFFFFF;
    }
    *((_DWORD *)v29 + 22) = 0;
LABEL_50:
    v31 = (unsigned int)v23;
    v23 = (unsigned int)(v23 + 1);
    v31 *= 2LL;
    *(_DWORD *)(*((_QWORD *)a1 + 24) + 8 * v31) = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 24) + 8 * v31 + 8) = v29;
    v28 += *((unsigned __int16 *)v29 + 35) + *((unsigned __int16 *)v29 + 34);
  }
  while ( v28 < *v10 );
  v12 = (_DWORD *)((char *)a1 + 188);
LABEL_52:
  v14 = *((unsigned int *)a1 + 47);
  v32 = 1;
  if ( (_DWORD)v14 )
  {
    v33 = 0;
    do
    {
      v23 = *(_QWORD *)(*((_QWORD *)a1 + 24) + 16LL * v33 + 8);
      if ( *(_DWORD *)(v23 + 184) == 1 )
      {
        for ( i = 1; i <= (unsigned int)v14; ++i )
        {
          if ( i != v32 )
          {
            v35 = *((_QWORD *)a1 + 24);
            v15 = *(_QWORD *)(v35 + 16LL * (i - 1) + 8);
            if ( *(_DWORD *)(v23 + 168) == *(_DWORD *)(v15 + 168)
              && *(_DWORD *)(v23 + 172) == *(_DWORD *)(v15 + 172)
              && *(_DWORD *)(v23 + 176) == *(_DWORD *)(v15 + 176)
              && ((*(_BYTE *)(v23 + 180) ^ *(_BYTE *)(v15 + 180)) & 4) == 0
              && *(_DWORD *)(v23 + 84) == *(_DWORD *)(v15 + 84)
              && *(_DWORD *)(v23 + 88) == *(_DWORD *)(v15 + 88) )
            {
              if ( *v12 > v32 )
              {
                memmove((void *)(v35 + 16LL * v33), (const void *)(v35 + 16LL * v32), 16LL * (*v12 - v32));
              }
              --*v12;
              --v32;
              --v33;
              break;
            }
          }
        }
      }
      v14 = (unsigned int)*v12;
      ++v32;
      ++v33;
    }
    while ( v32 <= (unsigned int)v14 );
  }
  if ( (*((_DWORD *)a1 + 40) & 0x6000008) == 0 )
  {
    v28 = PruneModesByDisplayDeviceCaps(a1, v14, *((_QWORD *)a1 + 24));
  }
  if ( !v28 )
  {
LABEL_72:
    DrvLogDisplayDriverEvent(2LL, v14, v23, v15);
  }
}
