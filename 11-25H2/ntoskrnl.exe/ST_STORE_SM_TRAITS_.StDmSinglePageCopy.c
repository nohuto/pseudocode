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
  unsigned __int64 v8; // r12
  LARGE_INTEGER v9; // rsi
  LARGE_INTEGER PerformanceCounter; // rbx
  size_t v11; // r8
  __int64 v12; // r9
  __m128i *v13; // r13
  char v14; // al
  const void *v15; // r9
  unsigned int v16; // ecx
  int v17; // r9d
  size_t v18; // r8
  __m128i *v19; // rdx
  __int128 v20; // rtt
  int v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+50h] [rbp-58h]
  LARGE_INTEGER v24; // [rsp+58h] [rbp-50h]
  ULONGLONG *v25; // [rsp+68h] [rbp-40h]
  size_t Size; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+20h]

  v28 = a3;
  v8 = *(unsigned int *)(a1 + 824) + a3;
  v9 = PerformanceFrequency;
  LODWORD(Size) = -*(_DWORD *)(*(_QWORD *)(a1 + 1400) + 8LL) & (*(_DWORD *)(*(_QWORD *)(a1 + 1400) + 8LL)
                                                              + *(unsigned __int16 *)(PerformanceFrequency.QuadPart + 4)
                                                              - 1);
  PerformanceCounter.QuadPart = 0LL;
  v24.QuadPart = 0LL;
  v25 = SmEtwEnabled(5);
  if ( v25 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = v28;
    v11 = (unsigned int)Size;
  }
  v13 = (__m128i *)a4;
  if ( (a4 & 1) != 0 )
  {
    a4 &= ~1uLL;
    v13 = (__m128i *)a6[55];
  }
  if ( (v8 & 3) != 0 )
  {
    v14 = v8;
    v8 &= 0xFFFFFFFFFFFFFFFCuLL;
    v15 = (const void *)(v12 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v14 & 2) != 0 )
    {
      memmove((void *)a4, v15, (unsigned int)(*(_DWORD *)(a1 + 824) + v11));
LABEL_8:
      v23 = 0;
      goto LABEL_37;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1400) + 24LL) )
    {
      memmove(*(void **)(a1 + 2176), (const void *)v8, v11);
      v8 = *(_QWORD *)(a1 + 2176);
    }
  }
  v16 = *(unsigned __int16 *)(v9.QuadPart + 4);
  LODWORD(v28) = v16;
  if ( (*(_DWORD *)(a1 + 776) & 0x800000) != 0 )
  {
    LODWORD(Size) = 0;
    if ( (int)ST_STORE<SM_TRAITS>::StDmpHashBytes(a1, (_QWORD *)v8, v16, &Size) < 0
      || *(_DWORD *)(v9.QuadPart + 16) != (_DWORD)Size )
    {
      v23 = -1073740576;
      *(_DWORD *)(v9.QuadPart + 20) = *(_DWORD *)(v9.QuadPart + 20) & 0xFFFFFFF3 | 4;
      goto LABEL_37;
    }
    v16 = v28;
  }
  if ( v16 >= 0x1000 )
  {
    v18 = v16;
    v19 = (__m128i *)v8;
    goto LABEL_35;
  }
  if ( PerformanceCounter.QuadPart )
  {
    v24 = KeQueryPerformanceCounter(0LL);
  }
  v23 = SmStoreDecompressBuffer(
          *(_QWORD *)(a1 + 800),
          v13,
          v11,
          (const __m128i *)v8,
          v28,
          a2,
          a6[56],
          (PSLIST_ENTRY *)(v9.QuadPart + 8));
  if ( PerformanceCounter.QuadPart )
  {
    v24 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v24.QuadPart);
  }
  if ( v23 == -1073741420 )
  {
    v23 = -1073741552;
    goto LABEL_37;
  }
  if ( v23 == 259 )
  {
    if ( v13 == (__m128i *)a4 )
    {
      goto LABEL_37;
    }
    v17 = (*(_DWORD *)(a1 + 776) & 0x200000) != 0 ? -1 : *(_DWORD *)(v9.QuadPart + 16);
    LODWORD(v28) = v17;
    v23 = SmStoreCompletePendingDecompress(*(_QWORD *)(a1 + 800), *(_QWORD *)(v9.QuadPart + 8), 0LL, v17);
    *(_QWORD *)(v9.QuadPart + 8) = 0LL;
    if ( v23 == -1073741248 )
    {
      *(_QWORD *)(v9.QuadPart + 8) = 2LL;
      goto LABEL_37;
    }
  }
  if ( v23 >= 0 )
  {
    if ( v13 == (__m128i *)a4 )
    {
      goto LABEL_8;
    }
    v18 = 4096LL;
    v19 = v13;
LABEL_35:
    memmove((void *)a4, v19, v18);
    goto LABEL_8;
  }
  v23 = -1073740576;
  *(_DWORD *)(v9.QuadPart + 20) = *(_DWORD *)(v9.QuadPart + 20) & 0xFFFFFFF3 | 4;
LABEL_37:
  if ( PerformanceCounter.QuadPart )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v20 = 10000000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - PerformanceCounter.QuadPart);
    SmEtwLogSinglePageCopy(
      v25,
      10000000 * v24.QuadPart % PerformanceFrequency.QuadPart,
      a1,
      a6[51] + 16LL,
      v22,
      v23,
      *(_WORD *)(v9.QuadPart + 4),
      10000000 * v24.QuadPart / PerformanceFrequency.QuadPart,
      v20 / PerformanceFrequency.QuadPart);
  }
  return (unsigned int)v23;
}
