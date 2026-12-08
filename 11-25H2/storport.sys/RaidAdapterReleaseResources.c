/*
 * XREFs of RaidAdapterReleaseResources
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     _guard_dispatch_icall
 *     RaAdapterDeregisterFromIdleDetection
 *     RaFreeRaidResources
 *     RaidAdapterDeleteAsyncCallbacks
 *     RaidAdapterStop
 *     RaidFreeMappingList
 *     RaidPnPPassToMiniPort
 *     RaidUnlockContiguousPhysicalPagesList
 *     StorDeleteIoGateway
 *     StorFreeContiguousIoResources
 *     StorFreeGatewayLockHandleArray
 *     StorpShutdownRegistryWatch
 *     WPP_SF_
 */

void __fastcall RaidAdapterReleaseResources(__int64 a1, _IRP *a2)
{
  unsigned int MinorFunction; // edx
  _IO_WORKITEM *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned int i; // edi
  unsigned int j; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-10h]
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(a1 + 376) && (*(_BYTE *)(a1 + 108) & 0x40) != 0 )
  {
    LODWORD(v13) = 0;
    RaidPnPPassToMiniPort(*(_QWORD *)(a1 + 8), MinorFunction, 0LL, 0LL, 0, v13);
  }
  v4 = *(_IO_WORKITEM **)(a1 + 5680);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 5680) = 0LL;
  }
  RaAdapterDeregisterFromIdleDetection(a1);
  v5 = *(void **)(a1 + 5368);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'WPaR');
    *(_QWORD *)(a1 + 5368) = 0LL;
  }
  v6 = *(void **)(a1 + 5376);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'POaR');
    *(_QWORD *)(a1 + 5376) = 0LL;
  }
  v7 = *(void **)(a1 + 5704);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'PNaR');
    *(_QWORD *)(a1 + 5704) = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 6216);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD))(v8 + 24))(*(_QWORD *)(v8 + 8));
    ExFreePoolWithTag(*(PVOID *)(a1 + 6216), 'MLaR');
    *(_QWORD *)(a1 + 6216) = 0LL;
  }
  RaidAdapterDeleteAsyncCallbacks(a1);
  Interval.QuadPart = -10000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  RaidAdapterStop(a1);
  for ( i = 0; i < 0x258; ++i )
  {
    if ( !*(_DWORD *)(a1 + 4888) && !*(_DWORD *)(a1 + 4128) )
    {
      break;
    }
    if ( i < 0x32
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
    }
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( i >= 0x258
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 968); ++j )
  {
    RaFreeRaidResources(*(_QWORD *)(a1 + 960) + 320LL * j, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4370));
  }
  *(_DWORD *)(a1 + 968) = 0;
  StorFreeGatewayLockHandleArray(a1);
  StorDeleteIoGateway(a1);
  RaidFreeMappingList((void **)(a1 + 952));
  RaidUnlockContiguousPhysicalPagesList(a1, 0LL);
  v11 = *(_QWORD *)(a1 + 6048);
  if ( v11 )
  {
    StorpShutdownRegistryWatch(v11);
    ExFreePoolWithTag(**(PVOID **)(a1 + 6048), 'WRaR');
    ExFreePoolWithTag(*(PVOID *)(a1 + 6048), 'WRaR');
    *(_QWORD *)(a1 + 6048) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    StorFreeContiguousIoResources(a1, v12);
    *(_DWORD *)(a1 + 128) &= ~2u;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
}
