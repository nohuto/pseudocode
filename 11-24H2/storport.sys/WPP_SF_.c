/*
 * XREFs of WPP_SF_
 * Callers:
 *     ATADeviceIdShimHookDeviceControl
 *     DeviceIdShimHookDeviceControl
 *     InitTcgParser
 *     ParseGetTableColumnData
 *     ParseLockingObjectInfo
 *     ParseTcgReceivedPayload
 *     ParseToken
 *     ParseTPerProperties
 *     RaCallMiniportFindAdapter
 *     RaidAdapterConnectInterrupt
 *     RaidAdapterReleaseResources
 *     RaidBusEnumeratorGetLunListFromTarget
 *     RaidGetMessageNumberFromProcessorNumber
 *     RaidGetStartIoPerfParams
 *     RaidInitializePerfOpts
 *     RaidpBuildAdapterBusRelations
 *     RaidResumeIoQueue
 *     RaidUnitRequestTimeout
 *     RaUnitRequestPowerDown
 *     RaUnitRequestPowerDownForPLDR
 *     RaUnitRequestPowerUp
 *     RaUnitRequestPowerUpForPLDR
 *     RaUnitSmartReturnStatus
 *     SrbShimHookDeviceControl
 *     SrbShimStorageAdapterPropertyCompletionHook
 *     StorpAcquireMSISpinLock
 *     StorpAllocateMdl
 *     StorpAllocatePool
 *     StorpBuildMdlForNonPagedPool
 *     StorpBuildScatterGatherList
 *     StorpFreeMdl
 *     StorpFreePool
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpGetDataInSgList
 *     StorpGetDeviceObjects
 *     StorpGetMSIInfo
 *     StorpGetOriginalMdl
 *     StorpGetSystemAddress
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorPortNotification
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItemInternal
 *     StorpReleaseMSISpinLock
 *     StorWaitForSingleObject
 *     TcglibAssignNamespaceLocking
 *     TcglibConfigureLockingSpEx
 *     TcglibDeassignNamespaceLocking
 *     TcglibEraseBand
 *     TcglibGetBandMetadata
 *     TcglibpGetCapabilities
 *     TcglibpReinitRequestResources
 *     TcglibRevertLockingSpEx
 *     TcglibSetAdmin1Pin
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibSetBandMetadata
 *     TcglibSetBandPin
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
