/*
 * XREFs of NvmeAdapterStorMQControllerInitializeWorker
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerSetStorMQProperty
 */

void __fastcall NvmeAdapterStorMQControllerInitializeWorker(PVOID IoObject, __int64 Context, PIO_WORKITEM IoWorkItem)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( (int)NvmeAdapterFinalizeStorMQMiniportControllerStart((_SLIST_HEADER *)Context) >= 0 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(Context + 976), 2, 1);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(Context + 128) + 32LL), BusRelations);
  }
  else
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(Context + 976), 5, 1);
    v4 = 1;
    NvmeControllerSetStorMQProperty(Context, 0x80000009, 4LL, 1, (__int64)&v4);
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 552));
}
