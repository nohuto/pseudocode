/*
 * XREFs of NvmeAdapterAllocateControllerIoQueues
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 * Callees:
 *     NvmeAdapterFreeControllerIoQueues
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterAllocateControllerIoQueues(__int64 a1)
{
  unsigned int v2; // edi
  PVOID Pool; // rax
  unsigned int i; // ebp
  __int64 v5; // rbx

  v2 = 0;
  Pool = RaidAllocatePool(
           POOL_FLAG_NON_PAGED,
           192LL * *(unsigned __int16 *)(a1 + 20),
           0x52436152u,
           *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 728) = Pool;
  if ( Pool )
  {
    if ( (*(_BYTE *)(a1 + 136) & 0x40) != 0 )
    {
      for ( i = 0; i < *(unsigned __int16 *)(a1 + 20); ++i )
      {
        v5 = 192LL * i;
        *(_QWORD *)(*(_QWORD *)(a1 + 728) + v5 + 96) = RaidAllocatePool(
                                                         POOL_FLAG_NON_PAGED,
                                                         0x1628uLL,
                                                         0x414E6152u,
                                                         *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 728) + v5 + 96) )
        {
          goto LABEL_7;
        }
      }
    }
  }
  else
  {
LABEL_7:
    v2 = -1073741801;
    NvmeAdapterFreeControllerIoQueues(a1);
  }
  return v2;
}
