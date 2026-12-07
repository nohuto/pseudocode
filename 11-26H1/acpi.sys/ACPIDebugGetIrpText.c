/*
 * XREFs of ACPIDebugGetIrpText
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusAndFilterIrpSetLock
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpDeviceUsageNotification
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryId
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceCompletion
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIBusIrpUnhandled
 *     ACPICMButtonStartCompletion
 *     ACPICMButtonStartWorker
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryID
 *     ACPIDockIrpQueryInterface
 *     ACPIDockIrpQueryPnpDeviceState
 *     ACPIDockIrpRemoveDevice
 *     ACPIEcStartDeviceCompletion
 *     ACPIEcStartDeviceWorker
 *     ACPIFanStartDevice
 *     ACPIFilterIrpDeviceEnumeratedCompletion
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryIdCompletion
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterIrpStopDeviceCompletion
 *     ACPIFilterIrpSurpriseRemoval
 *     ACPIInternalDeviceQueryDeviceRelations
 *     ACPIProcessorContainerStartDeviceCompletion
 *     ACPIProcessorContainerStartDeviceWorker
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIRootIrpCompleteRoutine
 *     ACPIRootIrpQueryBusRelations
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     ACPIRootIrpQueryInterface
 *     ACPIRootIrpQueryRemoveOrStopDevice
 *     ACPIRootIrpRemoveDevice
 *     ACPIRootIrpStartDevice
 *     ACPIRootIrpStopDevice
 * Callees:
 *     <none>
 */

char *__fastcall ACPIDebugGetIrpText(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax

  v2 = 26LL;
  if ( a2 < 0x1Au )
  {
    v2 = a2;
  }
  return ACPIDispatchPnpTableNames[v2];
}
