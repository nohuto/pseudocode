/*
 * XREFs of ApplyPathsModality
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     _guard_dispatch_icall
 *     ApplyPathModalityToCdsRegistryStore
 *     DrvNotifyModeChangeStartStop
 *     GreIncrementDisplaySettingsUniqueness
 */

__int64 ApplyPathsModality(__int64 a1, __int64 a2, __int64 a3, void *a4, char *a5, _BYTE *a6, ...)
{
  char v6; // r12
  bool *v7; // rax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v12; // rcx
  unsigned int *v13; // r14
  __int64 *v14; // rsi
  unsigned int *v15; // r15
  __int64 DxgkWin32kInterface; // rax
  __int64 v17; // rcx
  int v18; // eax
  int *v19; // rcx
  int v20; // ebx
  unsigned int v21; // ecx
  __int64 *v22; // r13
  unsigned int v23; // ebp
  int v24; // ebx
  __int64 v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned int v30; // ebx
  unsigned int i; // r8d
  enum _DXGK_DIAG_SDC_STAGE *v32; // r14
  struct _MDEV **v33; // rsi
  char *v34; // rbp
  __int64 v35; // rcx
  int *v36; // rax
  int *v37; // rax
  __int64 v38; // rax
  unsigned int v39; // r9d
  __int64 v40; // rcx
  unsigned int j; // edx
  __int64 v42; // r8
  int v43[4]; // [rsp+50h] [rbp-38h] BYREF
  bool *v45; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  struct _MDEV **v47; // [rsp+C8h] [rbp+40h]
  int *v48; // [rsp+D0h] [rbp+48h]
  enum _DXGK_DIAG_SDC_STAGE *v49; // [rsp+D8h] [rbp+50h]
  __int64 v50; // [rsp+E0h] [rbp+58h]
  va_list va1; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v45 = va_arg(va1, bool *);
  v47 = va_arg(va1, struct _MDEV **);
  v48 = va_arg(va1, int *);
  v49 = va_arg(va1, enum _DXGK_DIAG_SDC_STAGE *);
  v50 = va_arg(va1, _QWORD);
  v43[0] = 0;
  v6 = a3;
  v7 = v45;
  v8 = a2;
  *a6 = 0;
  *v7 = 0;
  v10 = ApplyPathModalityToCdsRegistryStore(a1, a2, a3);
  if ( v10 < 0 )
  {
    *v48 = v10;
    *(_DWORD *)v49 = 50;
    return 0xFFFFFFFFLL;
  }
  DrvNotifyModeChangeStartStop(1LL);
  v13 = (unsigned int *)(a1 + 40);
  v14 = (__int64 *)(a1 + 48);
  v15 = (unsigned int *)(a1 + 40);
  if ( !*(_DWORD *)(a1 + 40) )
  {
    if ( !*v14 )
    {
      goto LABEL_7;
    }
    v15 = (unsigned int *)(a1 + 40);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 12690;
LABEL_7:
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
  v17 = v8;
  LODWORD(v17) = v8 | 0x20000;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(DxgkWin32kInterface + 160))(v17, a1, v50);
  if ( v18 >= 0 )
  {
    v21 = *v13;
    v22 = (__int64 *)(a1 + 48);
    if ( *v13 )
    {
      v13 = v15;
      if ( *v14 )
      {
        goto LABEL_13;
      }
      v22 = (__int64 *)(a1 + 48);
    }
    v15 = v13;
    WdLogSingleEntry0(1LL);
    v21 = *v13;
    WdLogGlobalForLineNumber = 12715;
LABEL_13:
    v23 = 0;
    v24 = HIWORD(v8) & 0x40;
    if ( v21 )
    {
      v25 = *v14;
      do
      {
        v26 = v21;
        if ( (v24 & 0x40) != 0 )
        {
          v27 = 340LL * v23;
          v28 = *(unsigned int *)(v27 + v25 + 88);
          v29 = *(unsigned int *)(v27 + v25 + 120);
          if ( (_DWORD)v28 != (_DWORD)v29 )
          {
            WdLogSingleEntry4(4LL, *(int *)(v27 + v25 + 4), *(unsigned int *)(v27 + v25), v28, v29);
            v26 = *v15;
            v24 &= ~0x40u;
            WdLogGlobalForLineNumber = 12744;
          }
        }
        v25 = *v22;
        v21 = v26;
        if ( *(_BYTE *)(340LL * v23 + *v22 + 76) )
        {
          v6 = 1;
        }
        ++v23;
      }
      while ( v23 < v26 );
    }
    v30 = v24 & 0xFFFFFFF6;
    for ( i = 0; ; ++i )
    {
      v32 = v49;
      if ( i >= *(unsigned __int16 *)(a1 + 20) )
      {
        break;
      }
      if ( !_bittest64((const signed __int64 *)(296LL * i + a1 + 56), 0x24u) )
      {
        v33 = v47;
        v34 = a5;
        v20 = DrvChangeDisplaySettingsInternal(
                0LL,
                0LL,
                (struct D3DKMT_GETPATHSMODALITY *)a1,
                a4,
                a5,
                (char **)v47,
                0,
                v30 | (8 * (v6 & 1)) | 0x86,
                v45);
        goto LABEL_27;
      }
    }
    v34 = a5;
    v33 = v47;
    LOBYTE(v45) = 0;
    DrvChangeDisplayFallback(a4, v6, 1, (struct _MDEV *)a5, v47, v49, (bool *)va, v43);
    v20 = v43[0];
LABEL_27:
    if ( v20 >= 0 )
    {
      if ( v20 == 1 )
      {
        v37 = v48;
        v20 = -1;
        *(_DWORD *)v32 = 52;
        *v37 = -1073741823;
      }
    }
    else
    {
      v36 = v48;
      *(_DWORD *)v32 = 16;
      *v36 = -1073741823;
      *a6 = 1;
    }
    v38 = DxDdGetDxgkWin32kInterface(v35);
    (*(void (__fastcall **)(__int64))(v38 + 168))(a1);
    if ( v20 == 2 )
    {
      v39 = *(_DWORD *)(a1 + 40);
      if ( v39 )
      {
        v40 = *(_QWORD *)(a1 + 48);
        if ( v40 )
        {
          for ( j = 0; j < v39; ++j )
          {
            v42 = 340LL * j;
            if ( *(_DWORD *)(v42 + v40 + 88)
              || *(_DWORD *)(v42 + v40 + 92)
              || *(_DWORD *)(v42 + v40 + 124)
              || *(_DWORD *)(v42 + v40 + 132) )
            {
              *v33 = (struct _MDEV *)v34;
              v20 = 0;
              GreIncrementDisplaySettingsUniqueness(v40);
              goto LABEL_42;
            }
          }
        }
      }
    }
    goto LABEL_42;
  }
  v19 = v48;
  v20 = -1;
  *a6 = 1;
  *v19 = v18;
  *(_DWORD *)v49 = 51;
LABEL_42:
  DrvNotifyModeChangeStartStop(0LL);
  return (unsigned int)v20;
}
