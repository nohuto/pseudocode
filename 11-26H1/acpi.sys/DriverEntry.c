/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagInitialize
 *     AcpiDumpInit
 *     ACPIGlobalInitialize
 *     ACPIInitGetEmOverride
 *     ACPIInitGetPlatformOverrides
 *     AcpiInitializeDispatchTables
 *     AcpiInitializeExternalResourceTranslation
 *     AcpiInitializeInterfaces
 *     ACPIInitializeWorker
 *     ACPIInitReadRegistryKeys
 *     ACPIInitRecordEmOverrides
 *     AcpipInitPciBusStatePool
 *     AcpiUseFlexibleOscHandoff
 *     ArbLibraryInitialize
 *     memset
 *     Simulator_InitializeInterface
 *     wil_InitializeFeatureStaging
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  __int64 v5; // rax
  ULONG ReturnLength; // [rsp+40h] [rbp-48h] BYREF
  __int128 SystemInformation; // [rsp+48h] [rbp-40h] BYREF

  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_14008E008 = &WPP_ThisDir_CTLGUID_AcpiTraceGuid;
  unk_14008E010 = 0LL;
  unk_14008E020 = 0LL;
  unk_14008E028 = 1LL;
  unk_14008E040 = 0LL;
  unk_14008E048 = 0;
  WppLoadTracingSupport();
  unk_14008E020 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  wil_InitializeFeatureStaging();
  AcpiDriverProxyExtension = 0LL;
  AcpiInitializeInterfaces();
  AcpiInitializeDispatchTables();
  AcpiOverrideAttributes = 0;
  AcpiRetainDebugDeviceInD0 = 0;
  ACPIInitGetEmOverride();
  ACPIInitReadRegistryKeys();
  ACPIInitGetPlatformOverrides();
  result = ArbLibraryInitialize();
  if ( result >= 0 )
  {
    if ( (AcpiOverrideAttributes & 0x10000) != 0 )
    {
      AcpiLoadSimulatorTable = 1;
      Simulator_InitializeInterface();
    }
    AcpiRegistryPath.Length = 0;
    v5 = (unsigned __int16)(RegistryPath->Length + 2);
    AcpiDriverObject = DriverObject;
    AcpiRegistryPath.MaximumLength = v5;
    AcpiRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, RegistryPath->Length + 2LL, 'MpcA');
    if ( AcpiRegistryPath.Buffer )
    {
      RtlCopyUnicodeString(&AcpiRegistryPath, RegistryPath);
    }
    else
    {
      AcpiRegistryPath.MaximumLength = 0;
    }
    KeInitializeDpc(&AcpiPowerDpc, (PKDEFERRED_ROUTINE)ACPIDevicePowerDpc, 0LL);
    KeInitializeDpc(&AcpiBuildDpc, (PKDEFERRED_ROUTINE)ACPIBuildDeviceDpc, 0LL);
    KeInitializeDpc(&AcpiGpeDpc, (PKDEFERRED_ROUTINE)ACPIInterruptDispatchEventDpc, 0LL);
    KeInitializeTimer(&AcpiGpeTimer);
    KeInitializeSpinLock(&AcpiDeviceTreeLock);
    KeInitializeSpinLock(&AcpiPowerLock);
    KeInitializeSpinLock(&AcpiPowerQueueLock);
    KeInitializeSpinLock(&AcpiBuildQueueLock);
    KeInitializeSpinLock(&AcpiThermalLock);
    KeInitializeSpinLock(&AcpiThermalConstraintLock);
    KeInitializeSpinLock(&AcpiFanLock);
    KeInitializeSpinLock(&AcpiButtonLock);
    KeInitializeSpinLock(&AcpiGetLock);
    KeInitializeSpinLock(&AcpiPm1EnableRegisterLock);
    KeInitializeSpinLock(&AcpiWatchdogLock);
    AcpiOpRegionLock.Count = 1;
    AcpiOpRegionLock.Owner = 0LL;
    AcpiOpRegionLock.Contention = 0;
    KeInitializeEvent(&AcpiOpRegionLock.Event, SynchronizationEvent, 0);
    AcpiProcessorStartupLock.Count = 1;
    AcpiProcessorStartupLock.Owner = 0LL;
    AcpiProcessorStartupLock.Contention = 0;
    KeInitializeEvent(&AcpiProcessorStartupLock.Event, SynchronizationEvent, 0);
    qword_14008DC38 = (__int64)&AcpiPowerDelayedQueueList;
    AcpiPowerDelayedQueueList = (__int64)&AcpiPowerDelayedQueueList;
    qword_14008DC48 = (__int64)&AcpiPowerQueueList;
    AcpiPowerQueueList = (__int64)&AcpiPowerQueueList;
    qword_14008DC58 = (__int64)AcpiPowerBlockedOnDependencyList;
    *(_QWORD *)AcpiPowerBlockedOnDependencyList = AcpiPowerBlockedOnDependencyList;
    qword_14008DC68 = (__int64)&AcpiPowerBlockedOnPhase3List;
    AcpiPowerBlockedOnPhase3List = (__int64)&AcpiPowerBlockedOnPhase3List;
    qword_14008DC78 = (__int64)&AcpiPowerPhase0List;
    AcpiPowerPhase0List = &AcpiPowerPhase0List;
    qword_14008DC88 = (__int64)&AcpiPowerPhase1List;
    AcpiPowerPhase1List = &AcpiPowerPhase1List;
    qword_14008DC98 = (__int64)&AcpiPowerPhase2List;
    AcpiPowerPhase2List = (__int64)&AcpiPowerPhase2List;
    qword_14008DCA8 = (__int64)&AcpiPowerPhase3List;
    AcpiPowerPhase3List = (__int64)&AcpiPowerPhase3List;
    qword_14008DCB8 = (__int64)&AcpiPowerPhase4List;
    AcpiPowerPhase4List = &AcpiPowerPhase4List;
    qword_14008DCC8 = (__int64)&AcpiPowerPhase5List;
    AcpiPowerPhase5List = &AcpiPowerPhase5List;
    qword_14008DCD8 = (__int64)&AcpiPowerWaitWakeList;
    AcpiPowerWaitWakeList = (__int64)&AcpiPowerWaitWakeList;
    qword_14008C7B8 = (__int64)&AcpiPowerWaitWakeInterruptList;
    AcpiPowerWaitWakeInterruptList = (__int64)&AcpiPowerWaitWakeInterruptList;
    qword_14008DCE8 = (__int64)&AcpiPowerSynchronizeList;
    AcpiPowerSynchronizeList = (__int64)&AcpiPowerSynchronizeList;
    *(_QWORD *)qword_14008DCF8 = AcpiPowerNodeList;
    *(_QWORD *)AcpiPowerNodeList = AcpiPowerNodeList;
    qword_14008DD08 = (__int64)&AcpiDevicesWhichMightNeedEnumerationList;
    AcpiDevicesWhichMightNeedEnumerationList = (__int64)&AcpiDevicesWhichMightNeedEnumerationList;
    qword_14008DF58 = (__int64)&AcpiBuildQueueList;
    AcpiBuildQueueList = (__int64)&AcpiBuildQueueList;
    qword_14008DFE8 = (__int64)&AcpiBuildDeviceList;
    AcpiBuildDeviceList = (__int64)&AcpiBuildDeviceList;
    qword_14008DF68 = (__int64)&AcpiBuildDelayedDependencyList;
    AcpiBuildDelayedDependencyList = (__int64)&AcpiBuildDelayedDependencyList;
    qword_14008DF78 = (__int64)&AcpiBuildOperationRegionList;
    AcpiBuildOperationRegionList = (__int64)&AcpiBuildOperationRegionList;
    qword_14008DF88 = (__int64)&AcpiBuildPowerResourceList;
    AcpiBuildPowerResourceList = (__int64)&AcpiBuildPowerResourceList;
    qword_14008DF98 = (__int64)&AcpiBuildRunMethodList;
    AcpiBuildRunMethodList = (__int64)&AcpiBuildRunMethodList;
    qword_14008DFA8 = (__int64)&AcpiBuildSpecialSynchronizationList;
    AcpiBuildSpecialSynchronizationList = &AcpiBuildSpecialSynchronizationList;
    qword_14008DFB8 = (__int64)&AcpiBuildSynchronizationList;
    AcpiBuildSynchronizationList = &AcpiBuildSynchronizationList;
    qword_14008DFC8 = (__int64)&AcpiBuildThermalZoneList;
    AcpiBuildThermalZoneList = (__int64)&AcpiBuildThermalZoneList;
    qword_14008DEE8 = (__int64)&AcpiUnresolvedEjectList;
    AcpiUnresolvedEjectList = (__int64)&AcpiUnresolvedEjectList;
    qword_14008C848 = (__int64)&AcpiThermalList;
    AcpiThermalList = (__int64)&AcpiThermalList;
    qword_14008C878 = (__int64)&AcpiThermalClientList;
    AcpiThermalClientList = (__int64)&AcpiThermalClientList;
    qword_14008C858 = (__int64)&AcpiThermalUnclaimedConstraintList;
    AcpiThermalUnclaimedConstraintList = (__int64)&AcpiThermalUnclaimedConstraintList;
    qword_14008C888 = (__int64)&AcpiThermalZoneList;
    AcpiThermalZoneList = (__int64)&AcpiThermalZoneList;
    qword_14008DAA8 = (__int64)&AcpiFanList;
    AcpiFanList = (__int64)&AcpiFanList;
    qword_14008DED8 = (__int64)&AcpiButtonList;
    AcpiButtonList = (__int64)&AcpiButtonList;
    qword_14008E238 = (__int64)&AcpiGetListEntry;
    AcpiGetListEntry = (__int64)&AcpiGetListEntry;
    qword_14008CA68 = (__int64)&AcpiOpRegionHandlerList;
    AcpiOpRegionHandlerList = (__int64)&AcpiOpRegionHandlerList;
    qword_14008CE58 = (__int64)&AcpiIgnoreResourceMapValidationList;
    AcpiIgnoreResourceMapValidationList = (__int64)&AcpiIgnoreResourceMapValidationList;
    qword_14008C9B8 = (__int64)&AcpiProcessorContainerRootList;
    AcpiProcessorContainerRootList = (__int64)&AcpiProcessorContainerRootList;
    AcpiPowerDpcFlags = 0;
    AcpiPowerCurrentPagingPathTransitions = 0;
    AcpiBuildDpcFlags = 0;
    AcpiBuildFixedButtonEnumerated = 0;
    AcpiFatalOutstanding = 0;
    AcpiGpeDpcRunning = 0;
    AcpiGpeDpcScheduled = 0;
    AcpiGpeWorkDone = 0;
    AcpiRegisteredOpRegionMask = 0;
    AcpiSecureKernelRunning = 0;
    AcpiUseFlexibleOscHandoffRegValue = AcpiUseFlexibleOscHandoff();
    ExInitializeNPagedLookasideList(&BuildRequestLookAsideList, 0LL, 0LL, 0x200u, 0x88uLL, 'DpcA', 0x1Eu);
    ExInitializeNPagedLookasideList(&RequestLookAsideList, 0LL, 0LL, 0x200u, 0x108uLL, 'PpcA', 0x3Eu);
    ExInitializeNPagedLookasideList(&DeviceExtensionLookAsideList, 0LL, 0LL, 0x200u, 0x3F8uLL, 'DpcA', 0x40u);
    ExInitializeNPagedLookasideList(&RequestDependencyLookAsideList, 0LL, 0LL, 0x200u, 0x20uLL, 'DpcA', 0x32u);
    ExInitializeNPagedLookasideList(&ObjectDataLookAsideList, 0LL, 0LL, 0x200u, 0x28uLL, 'OpcA', 0x66u);
    ExInitializeNPagedLookasideList(&XswContextLookAsideList, 0LL, 0LL, 0x200u, 0x30uLL, 'PpcA', 0x10u);
    ExInitializeNPagedLookasideList(&WakeInterruptLookAsideList, 0LL, 0LL, 0x200u, 0x60uLL, 'PpcA', 0x10u);
    ExInitializeNPagedLookasideList(&NotificationContextLookAsideList, 0LL, 0LL, 0x200u, 0x18uLL, 'MpcA', 0x10u);
    AcpipInitPciBusStatePool();
    ACPIInitializeWorker();
    DriverObject->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))ACPIDispatchAddDevice;
    memset64(DriverObject->MajorFunction, (unsigned __int64)ACPIDispatchIrp, 0x1CuLL);
    DriverObject->DriverUnload = ACPIUnload;
    memset(ACPIFastIoDispatch, 0, 0xE0uLL);
    ACPIFastIoDispatch[0] = 224;
    qword_14008E1A8 = (__int64)ACPIFilterFastIoDetachCallback;
    DriverObject->FastIoDispatch = (_FAST_IO_DISPATCH *)ACPIFastIoDispatch;
    AcpiDiagInitialize();
    ACPIInitRecordEmOverrides();
    ACPIGlobalInitialize();
    AcpiInitializeExternalResourceTranslation(DriverObject);
    qword_14008DD28 = (__int64)&AcpiDeviceFirmwareLockHandlerList;
    AcpiDeviceFirmwareLockHandlerList = (__int64)&AcpiDeviceFirmwareLockHandlerList;
    KeInitializeSpinLock(&AcpiDeviceFirmwareLockGlobalLock);
    AcpiIsBootComplete = 0;
    IoRegisterBootDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)BootCompleteCallback, &AcpiRegistryPath);
    ReturnLength = 0;
    SystemInformation = 0LL;
    if ( ZwQuerySystemInformation(SystemIsolatedUserModeInformation, &SystemInformation, 0x10u, &ReturnLength) >= 0 )
    {
      AcpiSecureKernelRunning = SystemInformation & 1;
    }
    AcpiDumpInit();
    AcpiFfaInterface = ExGetFfaInterface(1LL);
    return 0;
  }
  return result;
}
