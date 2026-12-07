/*
 * XREFs of KeLeaveGuardedRegion
 * Callers:
 *     CreateMiniNtBootKey
 *     DifKeLeaveGuardedRegionWrapper
 *     EtwpCoverageSamplerPageFault
 *     ExpCleanupAutoExpandPushLock
 *     ExSaAllocate
 *     ExSaFree
 *     KiExecuteDpc
 *     KiReleaseDpcCorralLock
 *     MiProcessWsInSwapRanges
 *     MiRemovePhysicalMemory
 *     MmWaitForCacheManagerPrefetch
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObIsDosDeviceLocallyMapped
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpFreeWorkItemBlock
 *     ObpLookupObjectName
 *     ObpPushRefDerefInfo
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpRegisterObject
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObQueryDeviceMapInformation
 *     ObQueryRefTraceInformation
 *     PopFxActivateComponent
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWorkPool
 *     PspExitThread
 *     PsPicoWalkUserStack
 *     PspTlsAlloc
 *     PsTlsFree
 *     PsTlsSetValue
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlCSparseBitmapLeaveLockingRegion
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpTryAcquireQueuedLockExclusive
 *     RtlSparseArrayElementAllocate
 *     sub_1409075F0
 *     sub_1409076D8
 *     sub_140907940
 *     sub_1409080FC
 *     sub_14090896C
 *     sub_140908C70
 *     sub_140909128
 *     sub_140914848
 *     sub_1409B3000
 *     sub_1409B357C
 *     sub_1409B365C
 *     sub_1409B373C
 *     sub_1409B38AC
 *     sub_1409B3D48
 *     sub_1409B4B80
 *     sub_1409B5B10
 *     sub_1409B5C98
 *     sub_140A42C3C
 *     sub_140A68840
 *     WbHeapExecutionUnloadModule
 *     WbSetWowTrapFrame
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

void KeLeaveGuardedRegion(void)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
