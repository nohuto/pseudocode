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
 *     sub_14090A720
 *     sub_14090A808
 *     sub_14090AA70
 *     sub_14090B22C
 *     sub_14090BA9C
 *     sub_14090BDA0
 *     sub_14090C258
 *     sub_140917978
 *     sub_1409B6390
 *     sub_1409B690C
 *     sub_1409B69EC
 *     sub_1409B6ACC
 *     sub_1409B6C3C
 *     sub_1409B70D8
 *     sub_1409B7F10
 *     sub_1409B8EA0
 *     sub_1409B9028
 *     sub_140A45F3C
 *     sub_140A6C4A0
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
