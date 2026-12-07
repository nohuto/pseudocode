/*
 * XREFs of HalpIommuAllocateAndZeroPageTable
 * Callers:
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     HalpMap
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

void *__fastcall HalpIommuAllocateAndZeroPageTable(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  size_t v7; // rsi
  void *v8; // rbx

  v3 = 1LL << *(_DWORD *)(a1 + 4LL * a2 + 36);
  v4 = *(unsigned int *)(a1 + 28);
  v5 = (unsigned int)(((1 << v4) + 8) * v3);
  if ( a3 )
  {
    v6 = HalpAllocPhysicalMemoryEx(a3, 0LL, (unsigned int)(v5 + 4095) >> 12, 0, 0LL);
    if ( v6 )
    {
      v7 = (unsigned int)v5;
      v8 = (void *)HalpMap(v6, (unsigned __int64)(v5 + 4095) >> 12, 1u, 0, 4u, 0LL);
LABEL_4:
      memset_0(v8, 0, v7);
      HalpIommuFlushPhysicalPtesFromCacheSize((__int64)v8, v5);
      return v8;
    }
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = (void *)HalpMmAllocCtxAlloc(v4, (unsigned int)v5);
    if ( v8 )
    {
      goto LABEL_4;
    }
  }
  return 0LL;
}
