/*
 * XREFs of ?SmmMapContiguousRangeToIommu@@YAJPEAUSYSMM_IOMMU@@_K11_N@Z
 * Callers:
 *     ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 *     ?SysMmMapIommuContiguousRange@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@1_N@Z
 *     SmmMapNonPagedObjectToIommu
 * Callees:
 *     ?SmmMapMdlToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 */

__int64 __fastcall SmmMapContiguousRangeToIommu(struct SYSMM_IOMMU *a1, __int64 a2, _MDL *a3, SIZE_T a4, bool a5)
{
  unsigned __int64 v8; // rbx
  SIZE_T v9; // rsi
  int v10; // r15d
  PMDL Mdl; // rax
  struct _MDL *v12; // rdi
  _MDL *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rsi
  struct _MDL v20; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]

  v8 = 0LL;
  v9 = a4 >> 12;
  v10 = 0;
  Mdl = MmCreateMdl(0LL, 0LL, a4);
  v12 = Mdl;
  if ( Mdl )
  {
    v13 = Mdl + 1;
    if ( (_DWORD)v9 )
    {
      v14 = (unsigned int)v9;
      do
      {
        v13->Next = a3;
        a3 = (_MDL *)((char *)a3 + 1);
        v13 = (_MDL *)((char *)v13 + 8);
        --v14;
      }
      while ( v14 );
    }
    v10 = SmmMapMdlToIommu(a1, a2, v12, a5);
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    v16 = (unsigned int)v9;
    v17 = 0LL;
    v18 = a2;
    v20.Next = 0LL;
    *(_DWORD *)&v20.Size = 56;
    v20.StartVa = 0LL;
    *(_QWORD *)&v20.ByteCount = 4096LL;
    while ( v17 < v16 )
    {
      v21 = (__int64)a3 + v17;
      v10 = SmmMapMdlToIommu(a1, v18 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64), &v20, a5);
      if ( v10 < 0 )
      {
        if ( v17 )
        {
          v19 = a2;
          do
          {
            v21 = (__int64)a3 + v8;
            SmmUnmapMdlFromIommu(a1, v19 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64), &v20, a5);
            ++v8;
            v19 += 4096LL;
          }
          while ( v8 < v17 );
        }
        return (unsigned int)v10;
      }
      ++v17;
      v18 += 4096LL;
    }
  }
  return (unsigned int)v10;
}
