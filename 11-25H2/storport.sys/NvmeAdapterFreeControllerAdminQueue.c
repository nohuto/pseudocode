/*
 * XREFs of NvmeAdapterFreeControllerAdminQueue
 * Callers:
 *     NvmeAdapterAllocateControllerAdminQueue
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 * Callees:
 *     NvmeFabricControllerQueueCleanupHostDHKey
 */

void __fastcall NvmeAdapterFreeControllerAdminQueue(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 712);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 96) )
    {
      NvmeFabricControllerQueueCleanupHostDHKey(v2);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 712) + 96LL), 'ANaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 712) + 96LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 712), 'RCaR');
    *(_QWORD *)(a1 + 712) = 0LL;
  }
}
