/*
 * XREFs of AMLIDereferenceHandleEx
 * Callers:
 *     ACPIAmliEvaluateDsm
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCls
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhaseHrv
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhaseSub
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessDevicePhaseUidOrHid
 *     ACPIBuildProcessGenericComplete
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIBuildProcessThermalZoneHrv
 *     ACPIBuildProcessThermalZoneSub
 *     ACPIBuildProcessThermalZoneUid
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIDockIrpEject
 *     ACPIEcGetGpeVector
 *     ACPIEcGetUid
 *     ACPIEcRemoveDevice
 *     ACPIEcRunQueryMethod
 *     ACPIFanLoop
 *     ACPIFilterIrpSetPower
 *     ACPIGet
 *     AcpiGetFullyQualifiedBiosName
 *     AcpiGetIdleWakeInfo
 *     ACPIGetProcessorStatus
 *     ACPIGetUniqueId
 *     AcpiHandleInternalNotify
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitDosDeviceName
 *     ACPIInitRemovePowerNodes
 *     ACPIInitStartDevice
 *     ACPIInitStopDevice
 *     ACPIInternalEvaluateOST
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 *     ACPIIsPowerNodeMissingDependencies
 *     ACPIModuleGetSpareProperties
 *     ACPIModuleIsValidSpare
 *     AcpiNotifyDiscoverDeleteMainCompletion
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIQuerySpareDsm
 *     ACPIReserveDependencies
 *     ACPIRootInitialize
 *     ACPIRootIrpQueryPower
 *     AcpiSetupNativeMethodContext
 *     ACPITableNotifyFreeObject
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalActivateConstraint
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalStopZoneWorker
 *     ACPIThermalWorker
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIIterateParentNext
 *     AMLIIterateSiblingsNext
 *     AreDependenciesSatisfied
 *     CmosConfigSpaceHandler
 *     CmosConfigSpaceHandlerWorker
 *     EnableDisableCMOSRegions
 *     EnableDisableDeviceRegionSpace
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     ExternalRequestBiosNameDeviceAssociation
 *     FreeOwnedObjects
 *     GetOpRegionScopeWorker
 *     GetPciAddressWorker
 *     InternalRawAccessOpRegionHandler
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 *     LinkNodeCrackPrt
 *     LinkNodepAddLinkNodeWorker
 *     LinkNodepRestoreIrqRoutingWorker
 *     LinkNodepRunSrsWorker
 *     LinkNodeWriteStateToHardware
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEnum
 *     ParseCall
 *     PciConfigSpaceHandlerWorker
 *     RegisterOperationRegionHandler
 *     Simulator_RemoveNode
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     DereferenceObjectEx
 *     HeapFree
 */

void __fastcall AMLIDereferenceHandleEx(volatile signed __int32 *hHeap)
{
  __int64 v2; // rcx
  DWORD v3; // edx
  LPVOID v4; // r8

  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd(hHeap + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = *(_QWORD *)hHeap;
    if ( hHeap == (volatile signed __int32 *)(v2 + 120) )
    {
      DereferenceObjectEx(v2);
    }
    else
    {
      DereferenceObjectEx(v2);
      HeapFree((HANDLE)hHeap, v3, v4);
    }
  }
}
