/*
 * XREFs of ZwCreateKey
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmCreateOrdinalInstanceKey
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpSetPropertyWorker
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 *     ArbBuildAssignmentOrdering
 *     ArbInitializeOsInaccessibleRange
 *     BapdGetISRegistryKey
 *     BapdpMarshallBootDataToRegistry
 *     BapdpRegisterBitlockerStatus
 *     BapdpRegisterEDrvHintInfo
 *     BapdpRegisterFwUpdateResults
 *     BapdpRegisterResumeInformation
 *     BapdpRegisterWmdResult
 *     BapdpWriteEventDataToRegistry
 *     BiZwCreateKey
 *     CMFRegisterEventTime
 *     CmInitializeProcessor
 *     CmInitSystem1
 *     CmpAddAcpiAliasEntry
 *     CmpAddAliasEntry
 *     CmpAddToHiveFileList
 *     CmpCloneHwProfile
 *     CmpCreateControlSet
 *     CmpCreateControlSetOverride
 *     CmpCreateHardwareProfiles
 *     CmpDoReDoCreateKey
 *     CmpFinishSystemHivesLoad
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializeRegistryNode
 *     CmpInitializeSystemBiosInformation
 *     CmpLinkKeyToHive
 *     CmpQueryHiveRedirectionFileList
 *     CmpRecordShutdownStopTime
 *     CmpSaveBootControlSet
 *     CmpSetNetworkValue
 *     CmpSetVersionData
 *     CmpSyncNextBackupHive
 *     CmpUpdateReorganizeRegistryValues
 *     CmSetAcpiHwProfile
 *     CreateMiniNtBootKey
 *     DifZwCreateKeyWrapper
 *     EmInitSystem
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpCreateKey
 *     EtwpFindMatchingPmcRegistryGroup
 *     EtwStartAutoLogger
 *     ExpGetLeapSecondDataRegistryKeyHandle
 *     ExpSetPendingUILanguage
 *     ExpUpdateComPlusPackage
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfGetPermanentDataStoreHandleByScopeId
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     HalpPiix4Detect
 *     HalpPutAcpiHacksInRegistry
 *     HalpRecordSecondaryGsivRange
 *     InitSafeBoot
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopCreateRegistryKeyEx
 *     IopInitializePlugPlayServices
 *     IopLiveDumpPolicyChangeWnfCallback
 *     IopOpenRegistryKey
 *     IopUpdateSecureDeviceClassState
 *     KsepRegistryCreateKey
 *     LogFwpRegisterWorker
 *     MfgInitSystem
 *     PfpParametersInitialize
 *     PfpParametersWatcher
 *     PiCreateRegistryPath
 *     PiCreateServiceKeyUnderPath
 *     PiCreateServiceStateKey
 *     PiDevCfgCopyDeviceKey
 *     PiLastGoodCopyKeyContents
 *     PopDirectedDripsQueryRegistryValues
 *     PopInitializePowerPolicySimulate
 *     PopOpenHiberPersistedKey
 *     PopOpenKey
 *     PopOpenPersistedRegistryKey
 *     PopOpenThermalLoggingKey
 *     PopSetHiberPersistedRegValue
 *     PspReadUserQuotaLimits
 *     RtlpGetRegistryHandle
 *     SaveNodeDistanceInformation
 *     SepSecureBootSetRegistryKey
 *     SmcCacheManagerStart
 *     SpRegOpenKey
 *     VrpCreateNamespaceNodePlaceholderKey
 *     WheaPersistBadPageToRegistry
 *     WheapOpenPolicyRegistryKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateKey(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PUNICODE_STRING Class,
        ULONG CreateOptions,
        PULONG Disposition)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
