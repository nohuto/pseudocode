/*
 * XREFs of RaidUnitFreeResources
 * Callers:
 *     RaidDeleteUnit
 *     RaidUnitAllocateResources
 * Callees:
 *     RaDeleteTagList
 *     RaidAdapterPoFxIdleComponent
 *     StorDeleteScsiIdentity
 *     StorFreeContiguousIoResources
 *     StorpShutdownRegistryWatch
 *     StorpUninitializePerUnitPerfTelemetry
 */

__int64 __fastcall RaidUnitFreeResources(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned int HighestNodeNumber; // r8d
  __int64 v6; // rdx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  _IO_WORKITEM *v13; // rcx
  _IO_WORKITEM *v14; // rcx
  _IO_WORKITEM *v15; // rcx
  __int64 v16; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  _IO_WORKITEM *v25; // rcx

  KeCancelTimer((PKTIMER)(a1 + 1056));
  KeCancelTimer((PKTIMER)(a1 + 1184));
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    KeCancelTimer((PKTIMER)(v2 + 88));
  }
  KeFlushQueuedDpcs();
  v3 = *(unsigned int *)(a1 + 1824);
  if ( (_DWORD)v3 != -1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)v4 != 1094997074 || (*(_BYTE *)(v4 + 111) & 4) == 0 )
    {
      HighestNodeNumber = KeQueryHighestNodeNumber();
      if ( (unsigned int)v3 / *(_DWORD *)(a1 + 648) < HighestNodeNumber + 1 )
      {
        HighestNodeNumber = (unsigned int)v3 / *(_DWORD *)(a1 + 648);
      }
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(a1 + 576) + ((unsigned __int64)HighestNodeNumber << 6)),
        (PSLIST_ENTRY)(*(_QWORD *)(a1 + 640) + 16 * v3));
    }
  }
  v6 = *(_QWORD *)(a1 + 1840);
  if ( v6 )
  {
    StorFreeContiguousIoResources(*(_QWORD *)(a1 + 24), v6 - 48);
  }
  v7 = *(void **)(a1 + 3560);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'INaR');
    *(_QWORD *)(a1 + 3560) = 0LL;
  }
  v8 = *(void **)(a1 + 3552);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'INaR');
    *(_QWORD *)(a1 + 3552) = 0LL;
  }
  v9 = *(void **)(a1 + 560);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'QPaR');
    *(_QWORD *)(a1 + 560) = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 3568);
  if ( v10 )
  {
    StorpShutdownRegistryWatch(v10);
    ExFreePoolWithTag(*(PVOID *)(a1 + 3568), 'WRaR');
    *(_QWORD *)(a1 + 3568) = 0LL;
  }
  StorDeleteScsiIdentity(a1 + 112);
  RaDeleteTagList((_QWORD *)a1);
  v11 = *(void **)(a1 + 16);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'EUaR');
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( *(_DWORD *)(a1 + 2372) )
  {
    StorpUninitializePerUnitPerfTelemetry((_QWORD *)a1);
  }
  if ( (*(_BYTE *)(a1 + 504) & 0x10) != 0 )
  {
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), 2u);
    *(_BYTE *)(a1 + 504) &= ~0x10u;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 )
  {
    v25 = *(_IO_WORKITEM **)(v12 + 64);
    if ( v25 )
    {
      IoFreeWorkItem(v25);
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL) = 0LL;
    }
  }
  v13 = *(_IO_WORKITEM **)(a1 + 1976);
  if ( v13 )
  {
    IoFreeWorkItem(v13);
    *(_QWORD *)(a1 + 1976) = 0LL;
  }
  v14 = *(_IO_WORKITEM **)(a1 + 1992);
  if ( v14 )
  {
    IoFreeWorkItem(v14);
    *(_QWORD *)(a1 + 1992) = 0LL;
  }
  v15 = *(_IO_WORKITEM **)(a1 + 2016);
  if ( v15 )
  {
    IoFreeWorkItem(v15);
    *(_QWORD *)(a1 + 2016) = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 && *(_QWORD *)(v16 + 4960) && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 0, 1) == 1 )
  {
    RaidAdapterPoFxIdleComponent(*(_QWORD *)(a1 + 24), 0, 0);
  }
  v17 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 1864);
  if ( v17 )
  {
    ExFreeCacheAwareRundownProtection(v17);
    *(_QWORD *)(a1 + 1864) = 0LL;
  }
  v18 = *(void **)(a1 + 1880);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'WPaR');
    *(_QWORD *)(a1 + 1880) = 0LL;
  }
  v19 = *(void **)(a1 + 3424);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'TSaR');
    *(_QWORD *)(a1 + 3424) = 0LL;
  }
  v20 = *(void **)(a1 + 3440);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'RZaR');
    *(_QWORD *)(a1 + 3440) = 0LL;
  }
  v21 = *(void **)(a1 + 3456);
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 'RZaR');
  }
  v22 = *(void **)(a1 + 3584);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'CTaR');
    *(_QWORD *)(a1 + 3584) = 0LL;
  }
  v23 = *(void **)(a1 + 3592);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'CTaR');
    *(_QWORD *)(a1 + 3592) = 0LL;
  }
  return 0LL;
}
