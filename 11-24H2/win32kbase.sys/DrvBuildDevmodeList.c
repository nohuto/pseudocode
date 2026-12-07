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
  unsigned int *v12; // r14
  unsigned int *DisplayDriverNames; // rax
  char *v14; // rbp
  unsigned int v15; // r14d
  unsigned int DriverModes; // eax
  __int64 v17; // r8
  void *v18; // r13
  size_t v19; // r12
  char *v20; // r15
  __int64 v21; // r8
  int v22; // ebp
  unsigned int v23; // edx
  __int64 v24; // rax
  char *v25; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // ebp
  char *v28; // rdx
  int v29; // ecx
  __int64 v30; // rcx
  unsigned int v31; // edx
  unsigned int v32; // edi
  unsigned int v33; // esi
  __int64 v34; // r8
  unsigned int i; // r10d
  __int64 v36; // r11
  __int64 v37; // r9
  __int64 v38; // [rsp+60h] [rbp+8h] BYREF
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
  v38 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64 *))(DxgkWin32kInterface + 344))(
         (char *)a1 + 240,
         *((unsigned int *)a1 + 62),
         &v38) < 0 )
  {
LABEL_12:
    v5 = 1;
    goto LABEL_13;
  }
  if ( *((_QWORD *)a1 + 21) != v38 )
  {
    *((_QWORD *)a1 + 21) = v38;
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
  v12 = (unsigned int *)((char *)a1 + 188);
  *((_DWORD *)a1 + 47) = 0;
  DisplayDriverNames = DrvGetDisplayDriverNames((__int64)a1, a2, a3);
  v14 = (char *)DisplayDriverNames;
  if ( DisplayDriverNames )
  {
    v15 = 0;
    if ( *DisplayDriverNames )
    {
      do
      {
        DriverModes = ldevGetDriverModes(
                        a1,
                        *(const unsigned __int16 **)&v14[16 * v15 + 16],
                        *(void **)&v14[16 * v15 + 8],
                        (struct _devicemodeW **)&Src);
        v18 = Src;
        v19 = DriverModes;
        if ( DriverModes )
        {
          v20 = (char *)PALLOCNOZ(DriverModes + *v10, 1936876615LL, v17);
          if ( v20 )
          {
            if ( *v10 )
            {
              memmove(v20, *v11, (unsigned int)*v10);
              GreDeleteFastMutex((char *)*v11);
            }
            memmove(&v20[*v10], v18, v19);
            *v10 += v19;
            *v11 = v20;
          }
        }
        if ( v18 )
        {
          GreDeleteFastMutex((char *)v18);
        }
        ++v15;
      }
      while ( v15 < *(_DWORD *)v14 );
      v10 = (_DWORD *)((char *)a1 + 184);
      v11 = (const void **)((char *)a1 + 176);
    }
    GreDeleteFastMutex(v14);
    v12 = (unsigned int *)((char *)a1 + 188);
  }
  v21 = (unsigned int)*v10;
  if ( (_DWORD)v21 )
  {
    v22 = 0;
    v23 = 0;
    do
    {
      ++v22;
      v23 += *(unsigned __int16 *)((char *)*v11 + v23 + 70) + *(unsigned __int16 *)((char *)*v11 + v23 + 68);
    }
    while ( v23 < (unsigned int)v21 );
    v10 = (_DWORD *)((char *)a1 + 184);
    v11 = (const void **)((char *)a1 + 176);
    v12 = (unsigned int *)((char *)a1 + 188);
  }
  else
  {
    if ( !*v11 )
    {
      goto LABEL_72;
    }
    v22 = 0;
  }
  v24 = PALLOCMEM((unsigned int)(16 * v22), 1936876615LL, v21);
  *((_QWORD *)a1 + 24) = v24;
  if ( !v24 )
  {
    v25 = (char *)*v11;
    *v10 = 0;
    GreDeleteFastMutex(v25);
    *v11 = 0LL;
    goto LABEL_72;
  }
  v26 = 0;
  *((_DWORD *)a1 + 47) = v22;
  v27 = 0;
  if ( !*v10 )
  {
    goto LABEL_52;
  }
  do
  {
    v28 = (char *)*v11 + v27;
    v29 = *((_DWORD *)v28 + 18);
    if ( (v29 & 0x80u) != 0 )
    {
      if ( *((_DWORD *)v28 + 21) <= 3u )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v29 |= 0x80u;
      *((_DWORD *)v28 + 18) = v29;
    }
    *((_DWORD *)v28 + 21) = 0;
LABEL_46:
    if ( (v29 & 0x20000000) != 0 )
    {
      if ( (unsigned int)(*((_DWORD *)v28 + 22) - 1) <= 1 )
      {
        goto LABEL_50;
      }
      *((_DWORD *)v28 + 18) = v29 & 0xDFFFFFFF;
    }
    *((_DWORD *)v28 + 22) = 0;
LABEL_50:
    v30 = v26++;
    v30 *= 2LL;
    *(_DWORD *)(*((_QWORD *)a1 + 24) + 8 * v30) = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 24) + 8 * v30 + 8) = v28;
    v27 += *((unsigned __int16 *)v28 + 35) + *((unsigned __int16 *)v28 + 34);
  }
  while ( v27 < *v10 );
  v12 = (unsigned int *)((char *)a1 + 188);
LABEL_52:
  v31 = *((_DWORD *)a1 + 47);
  v32 = 1;
  if ( v31 )
  {
    v33 = 0;
    do
    {
      v34 = *(_QWORD *)(*((_QWORD *)a1 + 24) + 16LL * v33 + 8);
      if ( *(_DWORD *)(v34 + 184) == 1 )
      {
        for ( i = 1; i <= v31; ++i )
        {
          if ( i != v32 )
          {
            v36 = *((_QWORD *)a1 + 24);
            v37 = *(_QWORD *)(v36 + 16LL * (i - 1) + 8);
            if ( *(_DWORD *)(v34 + 168) == *(_DWORD *)(v37 + 168)
              && *(_DWORD *)(v34 + 172) == *(_DWORD *)(v37 + 172)
              && *(_DWORD *)(v34 + 176) == *(_DWORD *)(v37 + 176)
              && ((*(_BYTE *)(v34 + 180) ^ *(_BYTE *)(v37 + 180)) & 4) == 0
              && *(_DWORD *)(v34 + 84) == *(_DWORD *)(v37 + 84)
              && *(_DWORD *)(v34 + 88) == *(_DWORD *)(v37 + 88) )
            {
              if ( *v12 > v32 )
              {
                memmove((void *)(v36 + 16LL * v33), (const void *)(v36 + 16LL * v32), 16LL * (*v12 - v32));
              }
              --*v12;
              --v32;
              --v33;
              break;
            }
          }
        }
      }
      v31 = *v12;
      ++v32;
      ++v33;
    }
    while ( v32 <= *v12 );
  }
  if ( (*((_DWORD *)a1 + 40) & 0x6000008) == 0 )
  {
    v27 = PruneModesByDisplayDeviceCaps(a1, v31, *((_QWORD *)a1 + 24));
  }
  if ( !v27 )
  {
LABEL_72:
    DrvLogDisplayDriverEvent(2LL);
  }
}
