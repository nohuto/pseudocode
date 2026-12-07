/*
 * XREFs of ZwQuerySystemInformation
 * Callers:
 *     AslEnvGetProcessWowInfo
 *     BiGetAliasedIdentifier
 *     BiGetFirmwareType
 *     DifZwQuerySystemInformationWrapper
 *     EtwpLogMemInfoWs
 *     EtwpTiQueryCodeIntegrityOptions
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpFindDiskSignature
 *     ExpInitExpCheckTestSigningInfo
 *     HaliSetSystemInformation
 *     HdlspAddLogEntry
 *     HvlpProcessIommu
 *     IopLiveDumpIsUnderMemoryPressure
 *     IoShutdownSystem
 *     KsepGetLoadedModulesList
 *     MiInitializeCacheFlushing
 *     PfpPrivSourceEnum
 *     PiIsHVCIEnabled
 *     PipKsrCallback
 *     PnpGetStableSystemBootTime
 *     PopAllocateHiberContext
 *     PopCheckShutdownMarker
 *     PopCheckTestsigningEnabled
 *     PopGetHwConfigurationSignature
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PopValidateWinresume
 *     PspQueryComPlusRunUnderWoW
 *     RtlLocalTimeToSystemTime
 *     RtlpCreateHeap
 *     RtlpInitializeNonVolatileFlush
 *     RtlQueryModuleInformation
 *     RtlSystemTimeToLocalTime
 *     SdbpCheckMatchingRegistryEntry
 *     SepInitializeDebugOptions
 *     SiGetFirmwareType
 *     SiQuerySystemInformationString
 *     SmKmStoreTerminateWorker
 *     SmQuerySystemInformation
 *     sub_140977F60
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
