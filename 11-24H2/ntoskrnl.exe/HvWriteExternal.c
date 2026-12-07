/*
 * XREFs of HvWriteExternal
 * Callers:
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDoFileSetSizeEx
 *     CmpFileFlush
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpHeaderCheckSum
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     KeBugCheckEx
 *     memmove
 */

__int64 __fastcall HvWriteExternal(ULONG_PTR BugCheckParameter2)
{
  unsigned int v2; // edi
  unsigned int v3; // r12d
  int v4; // r11d
  unsigned int v5; // r10d
  __int64 CellMap; // rax
  __int64 v7; // rcx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r10d
  int v13; // r14d
  _DWORD *Pool2; // rax
  _DWORD *v15; // r13
  int v16; // ebx
  unsigned int i; // ebx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r13d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v24; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v24 = 0;
  HvpGetBinContextInitialize(&v24);
  if ( !*(_QWORD *)(BugCheckParameter2 + 1560) )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(BugCheckParameter2 + 280);
  v4 = CmpDoFileSetSizeEx(BugCheckParameter2, 2u, v3 + 4096, 0);
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  v5 = 0;
  while ( v5 < v3 )
  {
    CellMap = HvpGetCellMap(BugCheckParameter2, v5);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v8, 0xCE0uLL);
    }
    v10 = *(unsigned int *)(HvpMapEntryGetBinAddress(v7, CellMap, &v24) + 8);
    if ( (unsigned int)(v10 + v11) > *(_DWORD *)(BugCheckParameter2 + 280) || (v10 & 0xFFF) != 0 )
    {
      return (unsigned int)-1073741492;
    }
    HvpMapEntryReleaseBinAddress(v10, v9, &v24);
  }
  if ( v5 < *(_DWORD *)(BugCheckParameter2 + 280) )
  {
    return (unsigned int)v4;
  }
  v13 = 4096;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, 0x1000uLL, '  MC');
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, *(const void **)(BugCheckParameter2 + 64), 0x1000uLL);
  v15[10] = v3;
  v15[11] = 1;
  v15[127] = HvpHeaderCheckSum(v15);
  v16 = guard_dispatch_icall_no_overrides(BugCheckParameter2);
  ExFreePoolWithTag(v15, 0);
  if ( v16 >= 0 )
  {
    for ( i = 0; i < v3; i += v20 )
    {
      v18 = HvpGetCellMap(BugCheckParameter2, i);
      if ( !v18 )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, i, 0xD37uLL);
      }
      v20 = *(_DWORD *)(HvpMapEntryGetBinAddress(v19, v18, &v24) + 8);
      if ( (int)guard_dispatch_icall_no_overrides(BugCheckParameter2) < 0 )
      {
        return (unsigned int)-1073741491;
      }
      HvpMapEntryReleaseBinAddress(v22, v21, &v24);
      v13 += v20;
    }
    if ( CmpFileFlush(BugCheckParameter2, 2u) < 0 )
    {
      return (unsigned int)-1073741491;
    }
    return v2;
  }
  return 3221225805LL;
}
