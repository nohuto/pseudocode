/*
 * XREFs of NvmeControllerDeleteNvmeNamespace
 * Callers:
 *     NvmeAdapterDeleteChildren
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeAdapterStartFabricControllerNamespaces
 *     NvmeNamespaceDeleteDeviceIrp
 * Callees:
 *     NvmeControllerFreeExtendedCommand
 *     NvmeNamespaceDeleteErrorRecoveryContext
 *     NvmeNamespaceDeleteIoQueue
 *     NvmeNamespaceDeleteIoQueue2
 *     NvmeNamespacePowerUninitialize
 *     NvmeNamespaceTelemetryDelete
 *     NvmeNamespaceTerminateSystemThread
 *     NvmeNamespaceUninitializeIoTracking
 */

void __fastcall NvmeControllerDeleteNvmeNamespace(_KEVENT **a1)
{
  _KEVENT *v2; // rcx
  _LIST_ENTRY *Flink; // rcx
  __int64 *v4; // rdx
  _IO_WORKITEM *v5; // rcx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v7; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx

  NvmeNamespaceTerminateSystemThread(*a1);
  v2 = *a1;
  if ( FeatureFixFUAForReadIoPerf )
  {
    NvmeNamespaceDeleteIoQueue2((__int64)v2);
  }
  else
  {
    NvmeNamespaceDeleteIoQueue((__int64)v2);
  }
  NvmeNamespaceDeleteErrorRecoveryContext((__int64)*a1);
  NvmeNamespaceTelemetryDelete((__int64)*a1);
  Flink = (*a1)[5].Header.WaitListHead.Flink[1].Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 'WPaR');
    (*a1)[5].Header.WaitListHead.Flink[1].Flink = 0LL;
  }
  if ( FeatureFixFUAForReadIoPerf )
  {
    NvmeNamespaceUninitializeIoTracking((__int64)*a1);
  }
  NvmeNamespacePowerUninitialize((__int64)*a1);
  v4 = *(__int64 **)&(*a1)[22].Header.Lock;
  if ( v4 )
  {
    NvmeControllerFreeExtendedCommand((__int64)(*a1)->Header.WaitListHead.Blink, v4);
    *(_QWORD *)&(*a1)[22].Header.Lock = 0LL;
  }
  v5 = (_IO_WORKITEM *)(*a1)[22].Header.WaitListHead.Flink;
  if ( v5 )
  {
    IoFreeWorkItem(v5);
    (*a1)[22].Header.WaitListHead.Flink = 0LL;
  }
  Blink = (*a1)[7].Header.WaitListHead.Blink;
  if ( Blink )
  {
    ExFreePoolWithTag(Blink, 'RCaR');
    (*a1)[7].Header.WaitListHead.Blink = 0LL;
  }
  v7 = (*a1)[7].Header.WaitListHead.Flink;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'RCaR');
    (*a1)[7].Header.WaitListHead.Flink = 0LL;
  }
  v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)&(*a1)[5].Header.Lock;
  if ( v8 )
  {
    ExFreeCacheAwareRundownProtection(v8);
    *(_QWORD *)&(*a1)[5].Header.Lock = 0LL;
  }
  IoDeleteDevice((PDEVICE_OBJECT)(*a1)->Header.WaitListHead.Flink);
  *a1 = 0LL;
}
