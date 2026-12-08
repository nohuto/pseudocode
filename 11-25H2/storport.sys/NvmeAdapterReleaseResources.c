/*
 * XREFs of NvmeAdapterReleaseResources
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 * Callees:
 *     NvmeAdapterDeleteAsyncCallbacks
 *     NvmeAdapterDeregisterFromPoFx
 *     NvmeAdapterStop
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 *     StorFreeEventNotificationResources
 *     StorpShutdownRegistryWatch
 */

void __fastcall NvmeAdapterReleaseResources(__int64 a1, _IRP *a2, __int64 a3)
{
  unsigned int v3; // edi
  int MinorFunction; // edx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(a1 + 168)
    && (*(_BYTE *)(a1 + 144) & 0x40) != 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
    {
      NvmePnPPassToStorMQMiniPort(v6, MinorFunction, a3);
    }
    else
    {
      NvmePnPPassToMiniPort(v6, MinorFunction, a3);
    }
  }
  NvmeAdapterDeregisterFromPoFx(a1);
  v7 = *(void **)(*(_QWORD *)(a1 + 160) + 32LL);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'WPaR');
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 32LL) = 0LL;
  }
  NvmeAdapterDeleteAsyncCallbacks((_QWORD *)a1);
  Interval.QuadPart = -10000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  NvmeAdapterStop(a1, 3);
  do
  {
    if ( !*(_DWORD *)(a1 + 1080) && !*(_DWORD *)(a1 + 1084) )
    {
      break;
    }
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v3;
  }
  while ( v3 < 0x258 );
  v8 = *(_QWORD *)(a1 + 992);
  if ( v8 )
  {
    StorpShutdownRegistryWatch(v8);
    ExFreePoolWithTag(**(PVOID **)(a1 + 992), 'WRaR');
    ExFreePoolWithTag(*(PVOID *)(a1 + 992), 'WRaR');
    *(_QWORD *)(a1 + 992) = 0LL;
  }
  StorFreeEventNotificationResources(*(char **)(a1 + 1416));
  *(_QWORD *)(a1 + 1416) = 0LL;
}
