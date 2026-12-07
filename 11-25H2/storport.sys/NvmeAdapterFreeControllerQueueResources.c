/*
 * XREFs of NvmeAdapterFreeControllerQueueResources
 * Callers:
 *     NvmeAdapterAllocateControllerQueueResources
 *     NvmeAdapterDisconnectDeleteFabricControllerQueue
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterFreeControllerQueueResources(__int64 a1)
{
  void *v2; // rcx
  unsigned int i; // edi
  unsigned __int64 v4; // rsi
  void *v5; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'RCaR');
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 124); ++i )
    {
      v4 = (unsigned __int64)i << 7;
      v5 = *(void **)(*(_QWORD *)(a1 + 32) + v4 + 16);
      if ( v5 )
      {
        MmFreeContiguousMemory(v5);
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + v4 + 16) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 'RCaR');
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
