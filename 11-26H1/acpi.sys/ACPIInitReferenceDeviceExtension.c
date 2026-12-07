/*
 * XREFs of ACPIInitReferenceDeviceExtension
 * Callers:
 *     ACPIBuildProcessRunMethodPhaseRecurse
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIBusReenumerateSelfInterface
 *     ACPIDetectDuplicateHID
 *     ACPIDetectEjectDevices
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     AcpiDeviceResetInterface
 *     ACPIDockFindCorrespondingDock
 *     ACPIDockIntfReference
 *     ACPIExtListTestElement
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpSetPower
 *     ACPIFilterRemoveNonPresentDevices
 *     ACPIFixedFeatureButtonInitialize
 *     ACPIGetCmosInterface
 *     ACPIGpeBuildWakeMasks
 *     ACPIInitDeleteChildDeviceList
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInterfaceReferenceDeviceExtension
 *     ACPIInternalFindDeviceExtensionNoLock
 *     ACPIPccInterruptBuildDeviceExtension
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIRootInitialize
 *     NotifyHandler
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 * Callees:
 *     <none>
 */

char __fastcall ACPIInitReferenceDeviceExtension(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 732) )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 732));
  return 1;
}
