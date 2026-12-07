/*
 * XREFs of AcpiGetDriverProxyWrappedEndpoint
 * Callers:
 *     AcpiAcquirePrmInterface
 *     AcpiArblibEjectInterface
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpStartDevice
 *     ACPICacheCoherencyInterface
 *     ACPIConnectWakeInterrupt
 *     ACPIDockIrpQueryInterface
 *     ACPIEcConnectGpeVector
 *     ACPIEcConnectGpioInterrupt
 *     ACPIEcInstallOpRegionHandler
 *     AcpiEjectBusNumberTranslator
 *     ACPIEjectPartitionUnitInterface
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryCapabilities
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryId
 *     ACPIFilterIrpQueryInterface
 *     ACPIFilterIrpQueryIommuInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     AcpiInitializeBusNumberArbiter
 *     AcpiInitializeMemoryArbiter
 *     AcpiInitializePortArbiter
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 *     AcpiPccInitCommonFields
 *     AcpiPccInitDoorbell
 *     AcpiPccInitType34Subspace
 *     AcpiPccInitTypeLegacySubspace
 *     ACPIPccInterruptDeviceStart
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     AcpiSdevIdentifierInterface
 *     AcpiSetupNativeMethodInterface
 *     ACPIThermalReadTemperature
 *     ACPIThermalStartDevice
 *     IrqTranslatorEjectInterface
 *     PciBusEjectInterface
 *     QueryExternalTranslatorInterface
 *     RegisterExternalTranslatorInterface
 *     RegisterOperationRegionHandler
 *     TranslateEjectInterface
 * Callees:
 *     <none>
 */

void __fastcall AcpiGetDriverProxyWrappedEndpoint(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
