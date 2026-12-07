/*
 * XREFs of HalpAllocateCommonBufferDmarThin
 * Callers:
 *     HalAllocateCommonBufferDmarThinEx
 *     HalAllocateCommonBufferWithBoundsDmarThin
 *     HalAllocateDomainCommonBufferDmarThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiFreePagesFromMdl
 *     MmAllocateNodePagesForMdlEx
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferDmarThin(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        ULONG IdealNode,
        _QWORD *a8,
        _RTL_BALANCED_NODE **a9)
{
  SIZE_T v9; // r14
  _RTL_BALANCED_NODE *v11; // rbp
  _RTL_BALANCED_NODE *v12; // rsi
  int CommonBufferEntry; // edi
  __int64 v14; // rax
  MEMORY_CACHING_TYPE CacheType; // edi
  PHYSICAL_ADDRESS v16; // rdx
  ULONG Flags; // ecx
  struct _MDL *PagesForMdl; // rax
  __int64 v19; // rcx
  __int128 v21; // [rsp+48h] [rbp-30h] BYREF
  int v22; // [rsp+58h] [rbp-20h]

  v21 = 0LL;
  v22 = 0;
  v9 = (a4 + 4095) & 0xFFFFF000;
  v11 = 0LL;
  v12 = 0LL;
  CommonBufferEntry = HalpDmaReferenceDomainObject((__int64)a1);
  if ( CommonBufferEntry >= 0 )
  {
    v14 = a1[7];
    if ( v14 )
    {
      *(_BYTE *)(v14 + 524) = 1;
    }
    CacheType = MmCached;
    if ( a6 && (CacheType = *a6, *a6 > (unsigned int)MmCached) )
    {
      CommonBufferEntry = -1073741811;
    }
    else
    {
      if ( (a5 & 1) != 0 )
      {
        v9 = ((_DWORD)v9 + 0x1FFFFF) & 0xFFE00000;
      }
      v16.QuadPart = a1[2];
      Flags = (a5 & 1) != 0 ? 101 : 21;
      if ( IdealNode == 0x80000000 )
      {
        PagesForMdl = MmAllocatePagesForMdlEx(0LL, v16, 0LL, v9, CacheType, Flags);
      }
      else
      {
        PagesForMdl = MmAllocateNodePagesForMdlEx(0LL, v16, 0LL, v9, CacheType, IdealNode, Flags);
      }
      v12 = (_RTL_BALANCED_NODE *)PagesForMdl;
      if ( PagesForMdl
        && (v11 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, CacheType, 0LL, 0, 0x40000010u)) != 0LL )
      {
        LODWORD(v21) = 0;
        v19 = a1[5];
        *((_QWORD *)&v21 + 1) = v12;
        CommonBufferEntry = guard_dispatch_icall_no_overrides(v19, 3LL, &v21);
        if ( CommonBufferEntry >= 0 )
        {
          CommonBufferEntry = HalpAllocateCommonBufferEntry(
                                v12,
                                v11,
                                0LL,
                                (__int64)a1,
                                ($424C8BBEF8F6C852886B4C6E806B5DB0)1,
                                0LL);
          if ( CommonBufferEntry >= 0 )
          {
            *a8 = 0LL;
            *a9 = v11;
            return (unsigned int)CommonBufferEntry;
          }
          guard_dispatch_icall_no_overrides(a1[5], 0LL, v9 >> 12);
        }
      }
      else
      {
        CommonBufferEntry = -1073741670;
      }
    }
    HalpDmaDereferenceDomainObject(a1);
    if ( v11 )
    {
      MmUnmapLockedPages(v11, (PMDL)v12);
    }
    if ( v12 )
    {
      MiFreePagesFromMdl((ULONG_PTR)v12, 0, 0, 0LL);
      ExFreePoolWithTag(v12, 0);
    }
  }
  return (unsigned int)CommonBufferEntry;
}
