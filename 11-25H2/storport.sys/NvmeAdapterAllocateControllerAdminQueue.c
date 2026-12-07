/*
 * XREFs of NvmeAdapterAllocateControllerAdminQueue
 * Callers:
 *     NvmeAdapterCreateNvmeController
 * Callees:
 *     NvmeAdapterFreeControllerAdminQueue
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterAllocateControllerAdminQueue(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID Pool; // rax

  v2 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x52436152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 712) = Pool;
  if ( !Pool
    || (*(_QWORD *)(*(_QWORD *)(a1 + 712) + 96LL) = RaidAllocatePool(
                                                      POOL_FLAG_NON_PAGED,
                                                      0x1628uLL,
                                                      0x414E6152u,
                                                      *(void **)(*(_QWORD *)(a1 + 128) + 8LL))) == 0LL )
  {
    v2 = -1073741801;
    NvmeAdapterFreeControllerAdminQueue(a1);
  }
  return v2;
}
