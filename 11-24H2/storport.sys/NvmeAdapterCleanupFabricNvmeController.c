/*
 * XREFs of NvmeAdapterCleanupFabricNvmeController
 * Callers:
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterDisconnectFabricNvmeController
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callees:
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterDisableFabricControllerAsyncEvent
 *     NvmeAdapterDisconnectDeleteFabricControllerQueue
 *     NvmeAdapterFabricControllerFreeDiscoveryEntries
 *     NvmeAdapterFreeControllerIoQueues
 *     NvmeAdapterFreeFabricNvmeControllerAsyncEventCommands
 *     NvmeAdapterRemoveFabricControllerNamespaces
 *     NvmeControllerDeletePendingIoQueueContext
 */

void __fastcall NvmeAdapterCleanupFabricNvmeController(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  if ( *(_BYTE *)(a1 + 742) )
  {
    NvmeAdapterDisableFabricControllerAsyncEvent(a1, a2, a3, a4);
  }
  v5 = *(_DWORD *)(a1 + 572);
  if ( v5 == 1 )
  {
    if ( *(_QWORD *)(a1 + 728) )
    {
      NvmeAdapterFreeControllerIoQueues(a1);
    }
  }
  else if ( v5 == 2 )
  {
    NvmeAdapterFabricControllerFreeDiscoveryEntries((_QWORD **)(a1 + 1576));
    *(_QWORD *)(a1 + 1568) = 0LL;
    NvmeAdapterFabricControllerFreeDiscoveryEntries((_QWORD **)(a1 + 1608));
    *(_QWORD *)(a1 + 1600) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 742) )
  {
    NvmeAdapterFreeFabricNvmeControllerAsyncEventCommands(a1);
  }
  v6 = *(void **)(a1 + 536);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rSaR');
    *(_QWORD *)(a1 + 536) = 0LL;
  }
  v7 = *(void **)(a1 + 624);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'RCaR');
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  v8 = *(void **)(a1 + 608);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'RCaR');
    *(_QWORD *)(a1 + 608) = 0LL;
  }
  v9 = *(void **)(a1 + 600);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RCaR');
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  v10 = *(void **)(a1 + 592);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'RCaR');
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x100LL) != 0 )
  {
    NvmeAdapterDisableFabricController(a1, 1);
  }
  NvmeAdapterDisconnectDeleteFabricControllerQueue(*(_QWORD *)(a1 + 712));
  NvmeAdapterRemoveFabricControllerNamespaces(a1);
  NvmeControllerDeletePendingIoQueueContext(a1);
  *(_DWORD *)(a1 + 568) = 0;
}
