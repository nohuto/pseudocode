/*
 * XREFs of StorIsMFNDSupported
 * Callers:
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterStartDevice
 *     RaidDeleteAdapter
 *     RaProcessMFNDChildControllerEvent
 *     StorGetLogForMFNDChildControllerAsyncEvent
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorpLogPerAdapterStatistics
 *     StorQueryMFNDCapability
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorResetMFND
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 * Callees:
 *     <none>
 */

bool __fastcall StorIsMFNDSupported(__int64 a1)
{
  return MFNDEnabled && (*(_BYTE *)(a1 + 111) & 1) != 0 && *(_QWORD *)(a1 + 6160) != 0LL;
}
