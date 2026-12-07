/*
 * XREFs of BiConvertBootEnvironmentDeviceToNt
 * Callers:
 *     BiConvertBootEnvironmentDeviceToElement
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiVerifyBootPartition
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiGetNtPartitionPath
 *     BiIsBootRamdisk
 *     BiVerifyBootPartition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1322225978__private_IsEnabledDeviceUsageNoInline
 *     Feature_1406898491__private_IsEnabledDeviceUsageNoInline
 *     Feature_1741132088__private_IsEnabledDeviceUsageNoInline
 *     Feature_1807454522__private_IsEnabledDeviceUsageNoInline
 *     Feature_2209321273__private_IsEnabledDeviceUsageNoInline
 *     Feature_255824187__private_IsEnabledDeviceUsageNoInline
 *     Feature_2746716474__private_IsEnabledDeviceUsageNoInline
 *     Feature_2947256635__private_IsEnabledDeviceUsageNoInline
 *     Feature_3887567162__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     strcpy_s
 *     wcscpy_s
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToNt(int *a1, int a2, char a3, PVOID *a4, _DWORD *a5)
{
  int v6; // ecx
  _WORD *v9; // r12
  unsigned int v10; // r15d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  PVOID v18; // rax
  int v19; // ebx
  PVOID v20; // rax
  PVOID v21; // rax
  unsigned int v22; // eax
  char *v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  PVOID v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // eax
  _WORD *v33; // rcx
  unsigned __int64 v34; // rbx
  int v35; // eax
  __int64 v36; // rax
  unsigned int v37; // r14d
  PVOID v38; // rax
  __int64 v39; // rax
  _DWORD *v40; // r14
  int v41; // eax
  unsigned __int64 v42; // rdx
  PVOID v43; // rax
  const wchar_t *v44; // r8
  PVOID v45; // rax
  PVOID v46; // rax
  unsigned int v47; // esi
  int NtPartitionPath; // eax
  PVOID v49; // rax
  int v50; // ecx
  __int64 v51; // rsi
  unsigned int v52; // esi
  PVOID v53; // rax
  unsigned int v54; // eax
  PVOID Pool2; // rax
  char *v57; // rcx
  int *v58; // r14
  unsigned int v59; // esi
  unsigned __int64 v60; // rcx
  __int64 v61; // rsi
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  _WORD *v64; // rax
  unsigned int v65; // esi
  unsigned int v66; // ebx
  PVOID v67; // rax
  size_t Size; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v69; // [rsp+38h] [rbp-28h] BYREF
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  PVOID v71; // [rsp+48h] [rbp-18h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-10h] BYREF
  char v73; // [rsp+A0h] [rbp+40h]

  v6 = *a1;
  v69 = 0;
  v9 = 0LL;
  Src[0] = 0LL;
  v10 = 0;
  v71 = 0LL;
  v73 = 0;
  P = 0LL;
  Size = 0LL;
  if ( !v6 )
  {
    if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() && (unsigned int)a1[2] < 0x14 )
    {
      goto LABEL_114;
    }
    if ( a1[4] != 3 && a1[4] != 5 )
    {
      if ( a1[4] != 6 )
      {
        goto LABEL_114;
      }
      v54 = a1[2];
      if ( v54 < 0x34 || a1[12] > v54 - 40 )
      {
        goto LABEL_114;
      }
      v19 = BiConvertBootEnvironmentDeviceToNt((int)a1 + 40, a2, 0, (unsigned int)&P, (__int64)&Size);
      if ( v19 >= 0 )
      {
        goto LABEL_118;
      }
      goto LABEL_113;
    }
    if ( a1[4] == 3 )
    {
      if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() && (unsigned int)a1[2] < 0x38 )
      {
        goto LABEL_114;
      }
      if ( a1[12] == 5 && a1[11] == 12 && BiIsBootRamdisk(a1 + 5) )
      {
        LODWORD(Size) = 128;
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x80uLL, 'KDCB');
        P = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_11;
        }
        memset_0(Pool2, 0, (unsigned int)Size);
        *(_DWORD *)P = 2;
        v57 = (char *)P;
        *(_OWORD *)((char *)P + 20) = *(_OWORD *)L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)(v57 + 36) = *(_OWORD *)L"Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)(v57 + 52) = *(_OWORD *)L"d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)(v57 + 68) = *(_OWORD *)L"-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)(v57 + 84) = *(_OWORD *)L"cb-ab79-03cfa2f6b750}";
        *(_OWORD *)(v57 + 100) = *(_OWORD *)L"03cfa2f6b750}";
        *(_QWORD *)(v57 + 116) = *(_QWORD *)L"b750}";
        *((_DWORD *)v57 + 31) = *(_DWORD *)L"}";
        goto LABEL_13;
      }
      v58 = a1 + 13;
      v59 = 52;
    }
    else
    {
      if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() && (unsigned int)a1[2] < 0x24 )
      {
        goto LABEL_114;
      }
      v58 = a1 + 8;
      v59 = 32;
    }
    v60 = (unsigned int)a1[2];
    if ( v60 < (unsigned __int64)v59 + 12 || v58[2] > (unsigned int)v60 - v59 )
    {
      goto LABEL_114;
    }
    v19 = BiConvertBootEnvironmentDeviceToNt((_DWORD)v58, a2, 0, (unsigned int)&v71, (__int64)&Size + 4);
    if ( v19 < 0 )
    {
LABEL_113:
      if ( v19 == -1073741670 )
      {
        goto LABEL_117;
      }
      goto LABEL_114;
    }
    if ( *(_DWORD *)v71 == 3 )
    {
      goto LABEL_114;
    }
    v9 = (_WORD *)((char *)v58 + (unsigned int)v58[2]);
    if ( (unsigned int)Feature_255824187__private_IsEnabledDeviceUsageNoInline() )
    {
      v62 = a1[2] - v58[2] - v59;
      LODWORD(v61) = 0;
      v63 = v62 >> 1;
      if ( v63 )
      {
        v64 = v9;
        do
        {
          if ( !*v64 )
          {
            break;
          }
          LODWORD(v61) = v61 + 1;
          ++v64;
        }
        while ( (unsigned int)v61 < v63 );
      }
      if ( (_DWORD)v61 == v63 )
      {
        goto LABEL_114;
      }
    }
    else
    {
      v61 = -1LL;
      do
      {
        ++v61;
      }
      while ( v9[v61] );
    }
    v65 = 2 * v61 + 2;
    if ( v65 >= 0xFFFFFFE0 || v65 + 32 + HIDWORD(Size) < v65 + 32 )
    {
LABEL_114:
      if ( P )
      {
        ExFreePoolWithTag(P, 'KDCB');
      }
LABEL_116:
      v19 = BiConvertBootEnvironmentDeviceToUnknown(a1, &P, &Size);
LABEL_117:
      if ( v19 < 0 )
      {
        goto LABEL_119;
      }
      goto LABEL_118;
    }
    v66 = (v65 + 31) & 0xFFFFFFF8;
    LODWORD(Size) = HIDWORD(Size) + v66;
    v67 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, HIDWORD(Size) + v66, 'KDCB');
    P = v67;
    if ( !v67 )
    {
      goto LABEL_11;
    }
    memset_0(v67, 0, (unsigned int)Size);
    memmove((char *)P + 24, v9, v65);
    *((_DWORD *)P + 5) = v66;
    memmove((char *)P + v66, v71, HIDWORD(Size));
    *(_DWORD *)P = 4 - (a1[4] != 3);
    goto LABEL_104;
  }
  v11 = v6 - 2;
  if ( !v11 )
  {
    goto LABEL_86;
  }
  v12 = v11 - 3;
  if ( !v12 )
  {
    LODWORD(Size) = 20;
    v46 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x14uLL, 'KDCB');
    P = v46;
    if ( !v46 )
    {
      goto LABEL_11;
    }
    memset_0(v46, 0, (unsigned int)Size);
    *(_DWORD *)P = 1;
    goto LABEL_13;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_86:
    v19 = BiVerifyBootPartition(a1, 0LL, 0LL, 0LL, 0LL, &v69);
    if ( v19 < 0 )
    {
      goto LABEL_113;
    }
    v47 = v69;
    if ( (a3 & 0x20) != 0 && v69 )
    {
      v19 = -1073741823;
LABEL_91:
      if ( v47 )
      {
        v19 = BiConvertBootEnvironmentDeviceToNt((unsigned int)a1 + v47, a2, 0, (unsigned int)&v71, (__int64)&Size + 4);
        if ( v19 >= 0 )
        {
          LODWORD(Size) = HIDWORD(Size) + 34;
          v49 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(HIDWORD(Size) + 34), 'KDCB');
          P = v49;
          if ( !v49 )
          {
            goto LABEL_11;
          }
          memset_0(v49, 0, (unsigned int)Size);
          v50 = 301989890;
          *(_DWORD *)P = 8;
          *((_DWORD *)P + 5) = 0;
          if ( a2 )
          {
            if ( a2 == 553648129 )
            {
              v50 = 570425346;
            }
            else if ( a2 == 285212739 )
            {
              v50 = 301989956;
            }
          }
          *((_DWORD *)P + 7) = v50;
          *((_DWORD *)P + 6) = 34;
          memmove((char *)P + 34, v71, HIDWORD(Size));
          goto LABEL_118;
        }
      }
      goto LABEL_113;
    }
    NtPartitionPath = BiGetNtPartitionPath(a1, (wchar_t **)Src);
    v9 = Src[0];
    v19 = NtPartitionPath;
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_91;
    }
    v73 = 1;
    v51 = -1LL;
    do
    {
      ++v51;
    }
    while ( *((_WORD *)Src[0] + v51) );
    v52 = 2 * v51 + 2;
    LODWORD(Size) = v52 + 20;
    v53 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v52 + 20, 'KDCB');
    P = v53;
    if ( !v53 )
    {
      goto LABEL_11;
    }
    memset_0(v53, 0, (unsigned int)Size);
    *(_DWORD *)P = 2;
    memmove((char *)P + 20, v9, v52);
LABEL_104:
    v19 = 0;
    goto LABEL_118;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)Feature_2947256635__private_IsEnabledDeviceUsageNoInline() && (unsigned int)a1[2] < 0x30 )
    {
      goto LABEL_114;
    }
    LODWORD(Size) = 36;
    v45 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x24uLL, 'KDCB');
    P = v45;
    if ( !v45 )
    {
      goto LABEL_11;
    }
    memset_0(v45, 0, (unsigned int)Size);
    *(_DWORD *)P = 7;
    *(_OWORD *)((char *)P + 20) = *((_OWORD *)a1 + 2);
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v28 = -1LL;
    LODWORD(Size) = 34;
    if ( a1[4] == 1 )
    {
      if ( (unsigned int)Feature_3887567162__private_IsEnabledDeviceUsageNoInline() )
      {
        v31 = a1[2];
        if ( v31 <= 0x1C )
        {
          goto LABEL_114;
        }
        v32 = (v31 - 28) >> 1;
        if ( v32 )
        {
          v33 = a1 + 7;
          do
          {
            if ( !*v33 )
            {
              break;
            }
            ++v10;
            ++v33;
          }
          while ( v10 < v32 );
        }
        if ( v10 == v32 )
        {
          goto LABEL_114;
        }
        v30 = Size + 2 * v10;
      }
      else
      {
        v29 = -1LL;
        do
        {
          ++v29;
        }
        while ( *((_WORD *)a1 + v29 + 14) );
        v30 = Size + 2 * v29;
      }
      LODWORD(Size) = v30;
    }
    else
    {
      if ( (unsigned int)Feature_2209321273__private_IsEnabledDeviceUsageNoInline() && a1[4] )
      {
        goto LABEL_114;
      }
      v30 = Size;
    }
    v34 = (unsigned int)a1[6];
    HIDWORD(Size) = 0;
    if ( !(_DWORD)v34 )
    {
      goto LABEL_70;
    }
    if ( (unsigned int)Feature_1807454522__private_IsEnabledDeviceUsageNoInline()
      && ((int)v34 + 12 < (unsigned int)v34 || a1[2] < (unsigned int)(v34 + 12)) )
    {
      goto LABEL_114;
    }
    if ( (a3 & 0x20) == 0 )
    {
      v35 = BiGetNtPartitionPath(a1, (wchar_t **)Src);
      v9 = Src[0];
      if ( v35 >= 0 )
      {
        v73 = 1;
        v36 = -1LL;
        do
        {
          ++v36;
        }
        while ( *((_WORD *)Src[0] + v36) );
        v37 = 2 * v36 + 2;
        HIDWORD(Size) = 2 * v36 + 22;
        v38 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, HIDWORD(Size), 'KDCB');
        v71 = v38;
        if ( !v38 )
        {
          goto LABEL_11;
        }
        memset_0(v38, 0, HIDWORD(Size));
        *(_DWORD *)v71 = 2;
        memmove((char *)v71 + 20, v9, v37);
      }
    }
    if ( v71 )
    {
      goto LABEL_69;
    }
    if ( (unsigned int)Feature_1322225978__private_IsEnabledDeviceUsageNoInline() )
    {
      v39 = (unsigned int)a1[2];
      if ( (unsigned int)v39 < 0x14 || v34 > v39 - 20 )
      {
        goto LABEL_114;
      }
    }
    v40 = (int *)((char *)a1 + v34);
    if ( (unsigned int)Feature_1322225978__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v40[2] > (unsigned int)(a1[2] - v34) )
      {
        goto LABEL_114;
      }
    }
    if ( *v40 || v40[4] != 6 || (unsigned int)(a1[2] - v34) < 0x4C )
    {
      goto LABEL_114;
    }
    if ( (unsigned int)Feature_1322225978__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (int)v34 + 40 < (unsigned int)v34 )
      {
        goto LABEL_114;
      }
      v42 = (unsigned int)a1[2];
      if ( v42 < (unsigned __int64)(unsigned int)(v34 + 48) + 4 )
      {
        goto LABEL_114;
      }
      v40 += 10;
      v41 = 0;
      if ( v40[2] > (unsigned int)(v42 - (v34 + 40)) )
      {
        goto LABEL_114;
      }
    }
    else
    {
      v41 = 40;
    }
    v19 = BiConvertBootEnvironmentDeviceToNt(v41 + (int)v40, a2, 0, (unsigned int)&v71, (__int64)&Size + 4);
    if ( v19 >= 0 )
    {
LABEL_69:
      LODWORD(v34) = Size;
      v30 = Size + HIDWORD(Size);
      LODWORD(Size) = Size + HIDWORD(Size);
LABEL_70:
      v43 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v30, 'KDCB');
      P = v43;
      if ( !v43 )
      {
        goto LABEL_11;
      }
      memset_0(v43, 0, (unsigned int)Size);
      *(_DWORD *)P = 8;
      if ( a1[4] )
      {
        *((_DWORD *)P + 5) = 1;
        if ( (unsigned int)Feature_3887567162__private_IsEnabledDeviceUsageNoInline() )
        {
          memmove((char *)P + 32, a1 + 7, 2LL * v10);
        }
        else
        {
          v44 = (const wchar_t *)(a1 + 7);
          do
          {
            ++v28;
          }
          while ( v44[v28] );
          wcscpy_s((wchar_t *)P + 16, v28 + 1, v44);
        }
      }
      else
      {
        *((_DWORD *)P + 5) = 0;
        *((_DWORD *)P + 7) = a1[5];
      }
      if ( v71 )
      {
        *((_DWORD *)P + 6) = v34;
        memmove((char *)P + (unsigned int)v34, v71, HIDWORD(Size));
      }
      goto LABEL_13;
    }
    goto LABEL_113;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        LODWORD(Size) = 40;
        v18 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
        P = v18;
        if ( !v18 )
        {
LABEL_11:
          v19 = -1073741670;
          goto LABEL_119;
        }
        memset_0(v18, 0, (unsigned int)Size);
        *(_DWORD *)P = 11;
        *((_DWORD *)P + 5) = a1[4];
        *(_OWORD *)((char *)P + 24) = *((_OWORD *)a1 + 2);
        goto LABEL_13;
      }
      goto LABEL_116;
    }
    if ( !(unsigned int)Feature_1741132088__private_IsEnabledDeviceUsageNoInline() || (unsigned int)a1[2] >= 0x24 )
    {
      LODWORD(Size) = 40;
      v20 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
      P = v20;
      if ( !v20 )
      {
        goto LABEL_11;
      }
      memset_0(v20, 0, (unsigned int)Size);
      *(_DWORD *)P = 10;
      *(_OWORD *)((char *)P + 20) = *((_OWORD *)a1 + 1);
      *((_DWORD *)P + 9) = a1[8];
      goto LABEL_13;
    }
    goto LABEL_114;
  }
  if ( (unsigned int)Feature_1406898491__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = a1[2];
    if ( v24 < 0x14 )
    {
      goto LABEL_114;
    }
    v25 = a1[4];
    if ( v25 > v24 - 20 )
    {
      goto LABEL_114;
    }
    v26 = v25 + 21;
    if ( v26 < 0x15 )
    {
      LODWORD(Size) = -1;
      goto LABEL_114;
    }
    LODWORD(Size) = v26;
    v27 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v26, 'KDCB');
    P = v27;
    if ( !v27 )
    {
      goto LABEL_11;
    }
    memset_0(v27, 0, (unsigned int)Size);
    *(_DWORD *)P = 9;
    v23 = (char *)P + 20;
    v22 = Size - 20;
  }
  else
  {
    LODWORD(Size) = a1[4] + 21;
    v21 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)Size, 'KDCB');
    P = v21;
    if ( !v21 )
    {
      goto LABEL_11;
    }
    memset_0(v21, 0, (unsigned int)Size);
    *(_DWORD *)P = 9;
    v22 = a1[4];
    v23 = (char *)P + 20;
  }
  strcpy_s(v23, v22, (const char *)a1 + 20);
LABEL_13:
  v19 = 0;
LABEL_118:
  *a4 = P;
  *a5 = Size;
LABEL_119:
  if ( v71 )
  {
    ExFreePoolWithTag(v71, 'KDCB');
  }
  if ( v73 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
  return (unsigned int)v19;
}
