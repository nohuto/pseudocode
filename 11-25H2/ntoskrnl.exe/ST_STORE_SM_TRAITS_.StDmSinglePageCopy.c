/*
 * XREFs of ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmSinglePageTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD11PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     KeQueryPerformanceCounter
 *     memmove
 *     SmEtwEnabled
 *     SmEtwLogSinglePageCopy
 *     SmStoreCompletePendingDecompress
 *     SmStoreDecompressBuffer
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmSinglePageCopy(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned __int64 a4,
        LARGE_INTEGER PerformanceFrequency,
        _QWORD *a6)
{
  unsigned __int64 v9; // r12
  LARGE_INTEGER v10; // rsi
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // r8
  LARGE_INTEGER PerformanceCounter; // rbx
  size_t v16; // r8
  __int64 v17; // r9
  __m128i *v18; // r13
  char v19; // al
  const void *v20; // r9
  unsigned int v21; // ecx
  int v22; // r9d
  size_t v23; // r8
  __m128i *v24; // rdx
  __int128 v25; // rtt
  int v27; // [rsp+20h] [rbp-88h]
  int v28; // [rsp+50h] [rbp-58h]
  LARGE_INTEGER v29; // [rsp+58h] [rbp-50h]
  ULONGLONG *v30; // [rsp+68h] [rbp-40h]
  size_t Size; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+20h]

  v33 = a3;
  v9 = *(unsigned int *)(a1 + 824) + a3;
  v10 = PerformanceFrequency;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 1400) + 8LL);
  v12 = v11 + *(unsigned __int16 *)(PerformanceFrequency.QuadPart + 4) - 1;
  v13 = (unsigned int)-v11;
  v14 = (unsigned int)v13 & v12;
  LODWORD(Size) = v14;
  PerformanceCounter.QuadPart = 0LL;
  v29.QuadPart = 0LL;
  v30 = SmEtwEnabled(5, v13, v14, a3);
  if ( v30 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v17 = v33;
    v16 = (unsigned int)Size;
  }
  v18 = (__m128i *)a4;
  if ( (a4 & 1) != 0 )
  {
    a4 &= ~1uLL;
    v18 = (__m128i *)a6[55];
  }
  if ( (v9 & 3) != 0 )
  {
    v19 = v9;
    v9 &= 0xFFFFFFFFFFFFFFFCuLL;
    v20 = (const void *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v19 & 2) != 0 )
    {
      memmove((void *)a4, v20, (unsigned int)(*(_DWORD *)(a1 + 824) + v16));
LABEL_8:
      v28 = 0;
      goto LABEL_37;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1400) + 24LL) )
    {
      memmove(*(void **)(a1 + 2176), (const void *)v9, v16);
      v9 = *(_QWORD *)(a1 + 2176);
    }
  }
  v21 = *(unsigned __int16 *)(v10.QuadPart + 4);
  LODWORD(v33) = v21;
  if ( (*(_DWORD *)(a1 + 776) & 0x800000) != 0 )
  {
    LODWORD(Size) = 0;
    if ( (int)ST_STORE<SM_TRAITS>::StDmpHashBytes(a1, (_QWORD *)v9, v21, &Size) < 0
      || *(_DWORD *)(v10.QuadPart + 16) != (_DWORD)Size )
    {
      v28 = -1073740576;
      *(_DWORD *)(v10.QuadPart + 20) = *(_DWORD *)(v10.QuadPart + 20) & 0xFFFFFFF3 | 4;
      goto LABEL_37;
    }
    v21 = v33;
  }
  if ( v21 >= 0x1000 )
  {
    v23 = v21;
    v24 = (__m128i *)v9;
    goto LABEL_35;
  }
  if ( PerformanceCounter.QuadPart )
  {
    v29 = KeQueryPerformanceCounter(0LL);
  }
  v28 = SmStoreDecompressBuffer(
          *(_QWORD *)(a1 + 800),
          v18,
          v16,
          (const __m128i *)v9,
          v33,
          a2,
          a6[56],
          (PSLIST_ENTRY *)(v10.QuadPart + 8));
  if ( PerformanceCounter.QuadPart )
  {
    v29 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v29.QuadPart);
  }
  if ( v28 == -1073741420 )
  {
    v28 = -1073741552;
    goto LABEL_37;
  }
  if ( v28 == 259 )
  {
    if ( v18 == (__m128i *)a4 )
    {
      goto LABEL_37;
    }
    v22 = (*(_DWORD *)(a1 + 776) & 0x200000) != 0 ? -1 : *(_DWORD *)(v10.QuadPart + 16);
    LODWORD(v33) = v22;
    v28 = SmStoreCompletePendingDecompress(*(_QWORD *)(a1 + 800), *(_QWORD *)(v10.QuadPart + 8), 0LL, v22);
    *(_QWORD *)(v10.QuadPart + 8) = 0LL;
    if ( v28 == -1073741248 )
    {
      *(_QWORD *)(v10.QuadPart + 8) = 2LL;
      goto LABEL_37;
    }
  }
  if ( v28 >= 0 )
  {
    if ( v18 == (__m128i *)a4 )
    {
      goto LABEL_8;
    }
    v23 = 4096LL;
    v24 = v18;
LABEL_35:
    memmove((void *)a4, v24, v23);
    goto LABEL_8;
  }
  v28 = -1073740576;
  *(_DWORD *)(v10.QuadPart + 20) = *(_DWORD *)(v10.QuadPart + 20) & 0xFFFFFFF3 | 4;
LABEL_37:
  if ( PerformanceCounter.QuadPart )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v25 = 10000000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - PerformanceCounter.QuadPart);
    SmEtwLogSinglePageCopy(
      v30,
      10000000 * v29.QuadPart % PerformanceFrequency.QuadPart,
      a1,
      a6[51] + 16LL,
      v27,
      v28,
      *(_WORD *)(v10.QuadPart + 4),
      10000000 * v29.QuadPart / PerformanceFrequency.QuadPart,
      v25 / PerformanceFrequency.QuadPart);
  }
  return (unsigned int)v28;
}
