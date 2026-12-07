/*
 * XREFs of RtlGUIDFromString
 * Callers:
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmSplitDevicePanelId
 *     _PnpGetGenericStorePropertyKeys
 *     BcdEnumerateObjects
 *     BiBindEfiEntryToBcdObject
 *     BiBuildIdentifierList
 *     BiConvertRegistryDataToElement
 *     BiGetObjectIdentifier
 *     BiGetObjectReferenceFromEfiEntry
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwpEnableAutoLoggerProvider
 *     EtwStartAutoLogger
 *     ExpParseSignatureName
 *     IopInitializePlugPlayServices
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceToGuid
 *     PiCreateDriverSwDeviceCallback
 *     PiDcInitUpdateProperties
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgParseInterfaceKeyName
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectUpdateCachedCmProperty
 *     PipGenerateContainerID
 *     PipGetDriverKsrGuidRegistryValue
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlObjectActionCallback
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PnpIsValidGuidString
 *     PopProcessWakeSourceWork
 *     RtlQueryPackageClaimsEx
 *     RtlRaiseCustomSystemEventTrigger
 *     SddlpUuidFromString
 *     VhdAutoAttachVirtualDisks
 *     WdipSemLoadLocalGroupPolicy
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     ScanHexFormat
 */

NTSTATUS __stdcall RtlGUIDFromString(PCUNICODE_STRING GuidString, GUID *Guid)
{
  unsigned __int16 *p_Data2; // r8
  unsigned __int16 *p_Data3; // rax
  unsigned int Length; // edx
  wchar_t *Buffer; // rcx
  unsigned int v7; // r8d
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // rax
  unsigned __int8 v10; // cl
  __int128 v12; // [rsp+70h] [rbp-28h] BYREF

  p_Data2 = &Guid->Data2;
  p_Data3 = &Guid->Data3;
  Length = GuidString->Length;
  Buffer = GuidString->Buffer;
  v12 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       Buffer,
                       Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       (__int64)Guid,
                       (__int64)p_Data2,
                       (__int64)p_Data3,
                       (__int64)&v12,
                       (__int64)&v12 + 2,
                       (__int64)&v12 + 4,
                       (__int64)&v12 + 6,
                       (__int64)&v12 + 8,
                       (__int64)&v12 + 10,
                       (__int64)&v12 + 12,
                       (__int64)&v12 + 14) == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 0;
  v8 = &Guid->Data4[1];
  v9 = (unsigned __int8 *)&v12 + 2;
  do
  {
    v7 += 8;
    *(v8 - 1) = *(v9 - 2);
    v8 += 8;
    v10 = *v9;
    v9 += 16;
    *(v8 - 8) = v10;
    *(v8 - 7) = *(v9 - 14);
    *(v8 - 6) = *(v9 - 12);
    *(v8 - 5) = *(v9 - 10);
    *(v8 - 4) = *(v9 - 8);
    *(v8 - 3) = *(v9 - 6);
    *(v8 - 2) = *(v9 - 4);
  }
  while ( v7 < 8 );
  return 0;
}
