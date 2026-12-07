/*
 * XREFs of NvmeAdapterDeleteNvmeController
 * Callers:
 *     DeleteNvmeAdapter
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterCreateAddNvmeController
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterRemoveController
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQControllerRemoveWorker
 * Callees:
 *     DeleteNVMePrpListBufferPool
 *     DeleteNVMeScatterGatherListBufferPool
 *     DeleteNVMeSplitIoContextPool
 *     NvmeAdapterFreeControllerAdminQueue
 *     NvmeAdapterSendControlRemoveNvmeController
 *     NvmeControllerDeleteCommandQueue
 *     NvmeControllerDeleteErrorRecoveryContext
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerDeleteReenumerationContext
 *     NvmeControllerFreeExtendedCommand
 *     NvmeControllerFreePendingZombieCommands
 *     NvmeControllerReleaseInternalDbgLog
 *     StorDeleteDictionary
 *     StorFreeContiguousMemory
 */

void __fastcall NvmeAdapterDeleteNvmeController(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbp
  _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  _ERESOURCE *v5; // rcx
  int v6; // eax
  _SLIST_HEADER *v7; // rdi
  PSLIST_ENTRY v8; // rax
  void *Alignment; // rcx
  void *v10; // rcx
  _IO_WORKITEM *v11; // rcx
  _IO_WORKITEM *v12; // rcx
  _IO_WORKITEM *v13; // rcx
  _IO_WORKITEM *v14; // rcx
  _IO_WORKITEM *v15; // rcx
  _IO_WORKITEM *v16; // rcx
  _IO_WORKITEM *v17; // rcx
  _IO_WORKITEM *v18; // rcx
  _IO_WORKITEM *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx

  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 128);
  NvmeControllerDeleteErrorRecoveryContext(v2);
  v4 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*a1 + 552);
  if ( v4 )
  {
    ExWaitForRundownProtectionReleaseCacheAware(v4);
  }
  if ( *(_QWORD *)(*a1 + 560) )
  {
    NvmeAdapterSendControlRemoveNvmeController(*a1);
  }
  v5 = (_ERESOURCE *)*a1;
  v6 = *(_DWORD *)(*a1 + 572);
  if ( v6 == 1 )
  {
    StorDeleteDictionary((__int64)&v5[6].ExclusiveWaiters);
  }
  else if ( v6 == 2 )
  {
    ExDeleteResourceLite(v5 + 14);
  }
  v7 = (_SLIST_HEADER *)*a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      v8 = ExpInterlockedPopEntrySList(v7 + 71);
      if ( !v8 )
      {
        break;
      }
      NvmeControllerFreeExtendedCommand((__int64)v7, (__int64 *)&v8[-1]);
    }
    NvmeControllerDeleteExtendedCommandsInZombieList((__int64)v7);
    Alignment = (void *)v7[74].Alignment;
    if ( Alignment )
    {
      ExFreePoolWithTag(Alignment, 'RCaR');
      v7[74].Alignment = 0LL;
    }
    NvmeControllerFreePendingZombieCommands((__int64)v7);
  }
  NvmeAdapterFreeControllerAdminQueue(*a1);
  v10 = *(void **)(*a1 + 104);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'RCaR');
    *(_QWORD *)(*a1 + 104) = 0LL;
  }
  v11 = *(_IO_WORKITEM **)(*a1 + 168);
  if ( v11 )
  {
    IoFreeWorkItem(v11);
    *(_QWORD *)(*a1 + 168) = 0LL;
  }
  v12 = *(_IO_WORKITEM **)(*a1 + 160);
  if ( v12 )
  {
    IoFreeWorkItem(v12);
    *(_QWORD *)(*a1 + 160) = 0LL;
  }
  v13 = *(_IO_WORKITEM **)(*a1 + 152);
  if ( v13 )
  {
    IoFreeWorkItem(v13);
    *(_QWORD *)(*a1 + 152) = 0LL;
  }
  v14 = *(_IO_WORKITEM **)(*a1 + 176);
  if ( v14 )
  {
    IoFreeWorkItem(v14);
    *(_QWORD *)(*a1 + 176) = 0LL;
  }
  v15 = *(_IO_WORKITEM **)(*a1 + 144);
  if ( v15 )
  {
    IoFreeWorkItem(v15);
    *(_QWORD *)(*a1 + 144) = 0LL;
  }
  v16 = *(_IO_WORKITEM **)(*a1 + 1032);
  if ( v16 )
  {
    IoFreeWorkItem(v16);
    *(_QWORD *)(*a1 + 1032) = 0LL;
  }
  v17 = *(_IO_WORKITEM **)(*a1 + 1328);
  if ( v17 )
  {
    IoFreeWorkItem(v17);
    *(_QWORD *)(*a1 + 1328) = 0LL;
  }
  v18 = *(_IO_WORKITEM **)(*a1 + 1424);
  if ( v18 )
  {
    IoFreeWorkItem(v18);
    *(_QWORD *)(*a1 + 1424) = 0LL;
  }
  v19 = *(_IO_WORKITEM **)(*a1 + 1040);
  if ( v19 )
  {
    IoFreeWorkItem(v19);
    *(_QWORD *)(*a1 + 1040) = 0LL;
  }
  v20 = *(void **)(*a1 + 1736);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'RCaR');
    *(_QWORD *)(*a1 + 1736) = 0LL;
  }
  NvmeControllerDeleteCommandQueue(*a1);
  DeleteNVMeSplitIoContextPool(*a1);
  DeleteNVMePrpListBufferPool(*a1);
  DeleteNVMeScatterGatherListBufferPool(*a1);
  NvmeControllerDeleteReenumerationContext(*a1);
  v21 = *(void **)(*a1 + 872);
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 'RCaR');
    *(_QWORD *)(*a1 + 872) = 0LL;
  }
  v22 = *(void **)(*a1 + 1048);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'RCaR');
    *(_QWORD *)(*a1 + 1048) = 0LL;
  }
  ExFreeCacheAwareRundownProtection(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*a1 + 552));
  NvmeControllerReleaseInternalDbgLog(*a1);
  if ( (*(_BYTE *)(*a1 + 136) & 2) == 0 )
  {
    v23 = *(void **)(*a1 + 792);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 'RCaR');
      *(_QWORD *)(*a1 + 792) = 0LL;
    }
    v24 = *(void **)(*a1 + 752);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 'RCaR');
      *(_QWORD *)(*a1 + 752) = 0LL;
    }
  }
  v25 = *a1;
  v26 = *(void **)(*a1 + 1648);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 'RCaR');
    *(_QWORD *)(*a1 + 1648) = 0LL;
    v25 = *a1;
  }
  if ( v3 && *(_DWORD *)(v25 + 1640) )
  {
    StorFreeContiguousMemory((_QWORD *)(v3 + 1144), v25 + 1624);
    *(_QWORD *)(*a1 + 1112) = 0LL;
    *(_QWORD *)(*a1 + 1120) = 0LL;
  }
  v27 = *(void **)(*a1 + 1264);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 'RCaR');
    *(_QWORD *)(*a1 + 1264) = 0LL;
  }
  v28 = *(void **)(*a1 + 1272);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 'RCaR');
    *(_QWORD *)(*a1 + 1272) = 0LL;
  }
  ExFreePoolWithTag((PVOID)*a1, 'RCaR');
  *a1 = 0LL;
}
