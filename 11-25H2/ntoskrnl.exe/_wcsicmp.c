/*
 * XREFs of _wcsicmp
 * Callers:
 *     _CmFindFilterListInflectionPoint
 *     _CmGetDeclarativeFilterList
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmIsLocalMachineContainer
 *     _CmMatchLastKnownParentCallback
 *     _CmMergeFilterLists
 *     _CmUpdateDevicePanel
 *     _PnpMultiSzDeleteString
 *     _PnpMultiSzFind
 *     ArbShareDriverExclusive
 *     AslpFileGetVersionBlock
 *     AslpFileVerQueryBlock
 *     BgpFoGetFontHandle
 *     BiGetNtPartitionPath
 *     BiIsValidDiskDevice
 *     CmSelectQualifiedInstallLanguage
 *     ConstraintEval
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSuspendDatabase
 *     EtwpStartLogger
 *     GetPropertyFromPropArray
 *     IopErrorLogThread
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopIsPciRootBus
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 *     LdrRscIsTypeExist
 *     PiBuildDeviceNodeInstancePath
 *     PiCreateDriverSwDeviceCallback
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetDriverConfigurationKeyScope
 *     PiDevCfgGetMigrationDeviceIdScore
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgResetDeviceKeyCallback
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDmCompareObjects
 *     PiDqActionDataGetChangedProperties
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqPropertyCallback
 *     PiDqQueryApplyObjectEvent
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbRegisterNodeCallback
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbSetupNodeHive
 *     PiHotSwapGetDefaultBusRemovalPolicy
 *     PipCheckForDenyExecute
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectEventCompareObjects
 *     PiPnpRtlObjectEventWorker
 *     PipPendingServicesFilter
 *     PipUpdateDeviceProducts
 *     PiSwDeviceCompareObjects
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwDoesCreateChangesRequireReEnum
 *     PiSwIrpStartCreateWorker
 *     PiSwStopDestroy
 *     PiSwUpdateArrayProperties
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyTargetDeviceChange
 *     PnpCheckDriverDependencies
 *     PopFxIsDevicePotentialDripsConstraint
 *     PropertyEval
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLangInfoMatchesSpec
 *     SdbpCheckMatchingRegistryValue
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatchingName
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetVelocityState
 *     SdbpMatchDeviceString
 *     SiGetEspFromFirmware
 *     SiIsValidDiskDevice
 *     SiIsValidWindowsBootEntry
 *     SLQueryLicenseValueInternal
 *     StringListContains
 *     VfAssignRuleClassIdToClassDriver
 *     VfIsPCIBus
 *     VfUpdateWhitelist
 *     VhdVerifyBootDisk
 *     WmipPrepareWnodeSI
 * Callees:
 *     <none>
 */

int __cdecl wcsicmp(const wchar_t *Str1, const wchar_t *Str2)
{
  const wchar_t *v2; // r10
  signed __int64 v3; // r9
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // r8

  v2 = Str2;
  v3 = (char *)Str1 - (char *)Str2;
  do
  {
    v4 = *(const wchar_t *)((char *)v2 + v3);
    v5 = *v2++;
    v6 = v4 + 32;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
    {
      v6 = v4;
    }
    v7 = v5 + 32;
    if ( (unsigned __int16)(v5 - 65) > 0x19u )
    {
      v7 = v5;
    }
  }
  while ( v6 && v6 == v7 );
  return v6 - v7;
}
