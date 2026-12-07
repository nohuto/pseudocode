/*
 * XREFs of NvmeAdapterFreeControllerIoQueues
 * Callers:
 *     NvmeAdapterAllocateControllerIoQueues
 *     NvmeAdapterCleanupFabricNvmeController
 * Callees:
 *     NvmeFabricControllerQueueCleanupHostDHKey
 */

void __fastcall NvmeAdapterFreeControllerIoQueues(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  __int64 v4; // rcx

  if ( *(_QWORD *)(a1 + 728) )
  {
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 20); ++i )
    {
      v3 = 192LL * i;
      v4 = v3 + *(_QWORD *)(a1 + 728);
      if ( *(_QWORD *)(v4 + 96) )
      {
        NvmeFabricControllerQueueCleanupHostDHKey(v4);
        ExFreePoolWithTag(*(PVOID *)(v3 + *(_QWORD *)(a1 + 728) + 96), 'ANaR');
        *(_QWORD *)(v3 + *(_QWORD *)(a1 + 728) + 96) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 728), 'RCaR');
    *(_QWORD *)(a1 + 728) = 0LL;
  }
}
