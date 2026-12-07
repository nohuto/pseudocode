/*
 * XREFs of RtlInitUnicodeStringEx
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmClassFilterCallback
 *     _CmClassSubkeyCallback
 *     _CmCreateOrdinalInstanceKey
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceChildren
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegPropWorker
 *     _CmGetDeviceRelationsList
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmGetDeviceStatus
 *     _CmIsDeviceInterfaceEnabled
 *     _CmIsDevicePresent
 *     _CmIsRootDevice
 *     _CmIsRootEnumeratedDevice
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmServiceFilterCallback
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmSplitDevicePanelId
 *     _CmValidateDeviceInterfaceName
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegQueryValue
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpParseIndirectResourceString
 *     _PnpRegQueryValueIndirect
 *     _PnpSetPropertyWorker
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     AslRegistryGetUInt32
 *     AslRegistryOpenSubKey
 *     BapdpProcessVsmKeyBlobs
 *     CimfsInitializeBootDisk
 *     CmpAddDriverToList
 *     CmpIsLoadType
 *     CmpLoadManufacturingProfileNode
 *     DrvDbFindDatabaseNode
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbSetDeviceIdDriverInfMatches
 *     IoGetDeviceDirectory
 *     IoGetDeviceInterfaceAlias
 *     IopCreateSecureDeviceClassSettings
 *     IopDeviceInterfaceFilterCallback
 *     IopDeviceObjectFromSymbolicName
 *     IopGetDeviceInterfaces
 *     IopGetRegistryValue
 *     IopGetRootDevices
 *     IopInitCrashDumpRegCallback
 *     IopIsReportedAlready
 *     IopProcessSetInterfaceState
 *     IopUpdateSecureDeviceClassState
 *     IoRegisterDeviceInterface
 *     KGetAppModelStateSeparatedRegKeyPath
 *     MfgInitSystem
 *     NtApphelpCacheControl
 *     ObpInitStackTrace
 *     ObpStopRuntimeStackTrace
 *     PfpQueryFileExtentsRequest
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetRelatedDeviceInstance
 *     PiCMOpenClassKey
 *     PiCMQueryRemove
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMValidateDeviceInstance
 *     PiCreateDriverRedirectedStateKey
 *     PiDcResetChildDeviceContainerCallback
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgQueryPolicyStringList
 *     PiDeviceRegistration
 *     PiGetServiceNameInfo
 *     PiGetStateRootPath
 *     PiInitializeDevice
 *     PiNormalizeDeviceText
 *     PipCallDriverAddDevice
 *     PiPnpRtlEnumeratorFilterCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlServiceFilterCallback
 *     PipResetDevice
 *     PiSwGetChildPdo
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGenerateDeviceIdsHash
 *     PnpIsValidGuidString
 *     PnpPrepareDriverLoading
 *     RtlpProcessIFEOKeyFilter
 *     RtlQueryImageFileKeyOption
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 * Callees:
 *     wcslen
 */

NTSTATUS __stdcall RtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  size_t v3; // rax
  unsigned __int16 v4; // ax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v3 = wcslen(SourceString);
  if ( v3 <= 0x7FFE )
  {
    v4 = 2 * v3;
    DestinationString->Length = v4;
    DestinationString->MaximumLength = v4 + 2;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
