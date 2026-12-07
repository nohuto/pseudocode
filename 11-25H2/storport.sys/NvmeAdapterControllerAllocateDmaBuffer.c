/*
 * XREFs of NvmeAdapterControllerAllocateDmaBuffer
 * Callers:
 *     NvmeNamespaceScsiUnmapRequest
 * Callees:
 *     RaidAllocatePool
 */

PVOID __fastcall NvmeAdapterControllerAllocateDmaBuffer(__int64 a1, unsigned int a2, __int64 a3, PHYSICAL_ADDRESS *a4)
{
  __int64 v5; // r9
  PVOID Pool; // rax
  PVOID v7; // rbx

  v5 = *(_QWORD *)(a1 + 128);
  if ( (*(_DWORD *)(*(_QWORD *)(v5 + 400) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 0x52436152u, *(void **)(v5 + 8));
  }
  else
  {
    Pool = MmAllocateContiguousNodeMemory(
             a2,
             (PHYSICAL_ADDRESS)0x100000000LL,
             (PHYSICAL_ADDRESS)-1LL,
             0LL,
             4u,
             0x80000000);
  }
  v7 = Pool;
  if ( Pool )
  {
    *a4 = MmGetPhysicalAddress(Pool);
  }
  return v7;
}
