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
  _BYTE *v7; // rax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rcx
  unsigned int *v16; // r14
  __int64 *v17; // rsi
  unsigned int *v18; // r15
  __int64 DxgkWin32kInterface; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 j; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int *v25; // rcx
  int v26; // ebx
  unsigned int v27; // ecx
  __int64 *v28; // r13
  unsigned int v29; // ebp
  int v30; // ebx
  unsigned int v31; // r8d
  __int64 v32; // r10
  __int64 v33; // r9
  __int64 v34; // rax
  unsigned int v35; // ebx
  __int64 i; // r8
  enum _DXGK_DIAG_SDC_STAGE *v37; // r14
  struct _MDEV **v38; // rsi
  char *v39; // rbp
  __int64 v40; // rcx
  int *v41; // rax
  int *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45[4]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE *v47; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  struct _MDEV **v49; // [rsp+C8h] [rbp+40h]
  int *v50; // [rsp+D0h] [rbp+48h]
  enum _DXGK_DIAG_SDC_STAGE *v51; // [rsp+D8h] [rbp+50h]
  __int64 v52; // [rsp+E0h] [rbp+58h]
  va_list va1; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v47 = va_arg(va1, _BYTE *);
  v49 = va_arg(va1, struct _MDEV **);
  v50 = va_arg(va1, int *);
  v51 = va_arg(va1, enum _DXGK_DIAG_SDC_STAGE *);
  v52 = va_arg(va1, _QWORD);
  v45[0] = 0;
  v6 = a3;
  v7 = v47;
  v8 = a2;
  *a6 = 0;
  *v7 = 0;
  v10 = ApplyPathModalityToCdsRegistryStore(a1, a2, a3);
  if ( v10 < 0 )
  {
    *v50 = v10;
    *(_DWORD *)v51 = 50;
    return 0xFFFFFFFFLL;
  }
  DrvNotifyModeChangeStartStop(1LL, v11, v12, v13);
  v16 = (unsigned int *)(a1 + 40);
  v17 = (__int64 *)(a1 + 48);
  v18 = (unsigned int *)(a1 + 40);
  if ( !*(_DWORD *)(a1 + 40) )
  {
    if ( !*v17 )
    {
      goto LABEL_7;
    }
    v18 = (unsigned int *)(a1 + 40);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 12690;
LABEL_7:
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v15);
  v20 = v8;
  LODWORD(v20) = v8 | 0x20000;
  v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(DxgkWin32kInterface + 160))(v20, a1, v52);
  if ( v21 >= 0 )
  {
    v27 = *v16;
    v28 = (__int64 *)(a1 + 48);
    if ( *v16 )
    {
      v16 = v18;
      if ( *v17 )
      {
        goto LABEL_13;
      }
      v28 = (__int64 *)(a1 + 48);
    }
    v18 = v16;
    WdLogSingleEntry0(1LL);
    v27 = *v16;
    WdLogGlobalForLineNumber = 12715;
LABEL_13:
    v29 = 0;
    v30 = HIWORD(v8) & 0x40;
    if ( v27 )
    {
      j = *v17;
      do
      {
        v31 = v27;
        if ( (v30 & 0x40) != 0 )
        {
          v32 = 340LL * v29;
          v33 = *(unsigned int *)(v32 + j + 88);
          v34 = *(unsigned int *)(v32 + j + 120);
          if ( (_DWORD)v33 != (_DWORD)v34 )
          {
            WdLogSingleEntry4(4LL, *(int *)(v32 + j + 4), *(unsigned int *)(v32 + j), v33, v34);
            v31 = *v18;
            v30 &= ~0x40u;
            WdLogGlobalForLineNumber = 12744;
          }
        }
        j = *v28;
        v27 = v31;
        if ( *(_BYTE *)(340LL * v29 + *v28 + 76) )
        {
          v6 = 1;
        }
        ++v29;
      }
      while ( v29 < v31 );
    }
    v35 = v30 & 0xFFFFFFF6;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v37 = v51;
      if ( (unsigned int)i >= *(unsigned __int16 *)(a1 + 20) )
      {
        break;
      }
      j = 296LL * (unsigned int)i;
      if ( !_bittest64((const signed __int64 *)(j + a1 + 56), 0x24u) )
      {
        v38 = v49;
        v39 = a5;
        v26 = DrvChangeDisplaySettingsInternal(
                0LL,
                0LL,
                (struct D3DKMT_GETPATHSMODALITY *)a1,
                a4,
                a5,
                (char **)v49,
                0,
                v35 | (8 * (v6 & 1)) | 0x86,
                v47);
        goto LABEL_27;
      }
    }
    v39 = a5;
    v38 = v49;
    LOBYTE(i) = 1;
    LOBYTE(j) = v6;
    LOBYTE(v47) = 0;
    DrvChangeDisplayFallback(a4, j, i, (struct _MDEV *)a5, v49, v51, (bool *)va, v45);
    v26 = v45[0];
LABEL_27:
    if ( v26 >= 0 )
    {
      if ( v26 == 1 )
      {
        v42 = v50;
        v26 = -1;
        *(_DWORD *)v37 = 52;
        *v42 = -1073741823;
      }
    }
    else
    {
      v41 = v50;
      *(_DWORD *)v37 = 16;
      *v41 = -1073741823;
      *a6 = 1;
    }
    v43 = DxDdGetDxgkWin32kInterface(v40);
    (*(void (__fastcall **)(__int64))(v43 + 168))(a1);
    if ( v26 == 2 )
    {
      v24 = *(unsigned int *)(a1 + 40);
      if ( (_DWORD)v24 )
      {
        v44 = *(_QWORD *)(a1 + 48);
        if ( v44 )
        {
          for ( j = 0LL; (unsigned int)j < (unsigned int)v24; j = (unsigned int)(j + 1) )
          {
            v23 = 340LL * (unsigned int)j;
            if ( *(_DWORD *)(v23 + v44 + 88)
              || *(_DWORD *)(v23 + v44 + 92)
              || *(_DWORD *)(v23 + v44 + 124)
              || *(_DWORD *)(v23 + v44 + 132) )
            {
              *v38 = (struct _MDEV *)v39;
              v26 = 0;
              GreIncrementDisplaySettingsUniqueness(v44, j, v23, v24);
              goto LABEL_42;
            }
          }
        }
      }
    }
    goto LABEL_42;
  }
  v25 = v50;
  v26 = -1;
  *a6 = 1;
  *v25 = v21;
  *(_DWORD *)v51 = 51;
LABEL_42:
  DrvNotifyModeChangeStartStop(0LL, j, v23, v24);
  return (unsigned int)v26;
}
