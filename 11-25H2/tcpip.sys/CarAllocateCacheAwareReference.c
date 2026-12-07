/*
 * XREFs of CarAllocateCacheAwareReference
 * Callers:
 *     InetCreateAf
 *     IppCreateLocalAddress
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, ULONG a2)
{
  _DWORD *Pool2; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  unsigned __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  int v11; // edx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, a2);
  if ( !Pool2 )
  {
    return Pool2;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
  {
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  }
  Pool2[4] = RecommendedSharedDataAlignment;
  v6 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, Pool2[5] * RecommendedSharedDataAlignment, a2);
  if ( v6 )
  {
    if ( Pool2[5] <= 1u || (v7 = RecommendedSharedDataAlignment - 1, (v7 & v6) == 0) )
    {
      v8 = v6;
      goto LABEL_9;
    }
    ExFreePoolWithTag((PVOID)v6, 0);
    v6 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, RecommendedSharedDataAlignment * (Pool2[5] + 1), a2);
    if ( v6 )
    {
      v8 = ~v7 & (v7 + v6);
LABEL_9:
      *(_QWORD *)Pool2 = v8;
      v9 = Pool2[5];
      v10 = 0;
      for ( *((_QWORD *)Pool2 + 1) = v6; v10 < v9; v9 = Pool2[5] )
      {
        v11 = v10 % v9;
        ++v10;
        *(_QWORD *)((unsigned int)(Pool2[4] * v11) + *(_QWORD *)Pool2) = 0LL;
      }
      *((_QWORD *)Pool2 + 3) = 1LL;
      return Pool2;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  return 0LL;
}
