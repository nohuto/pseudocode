/*
 * XREFs of RtlStringFromGUIDEx
 * Callers:
 *     BapdpMarshallBootDataToRegistry
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BiConvertElementToRegistryData
 *     BiCreateObject
 *     BiUpdateObjectReferenceInEfiEntry
 *     CmpAddRemoveRMLogContainer
 *     CmpCloneHwProfile
 *     CmpInitCmRM
 *     CmpRecoverEnlistment
 *     CmpStartRMLog
 *     ConvertDevpropcompkeyToString
 *     ExpCreateOutputSIGNATURE
 *     ExpTranslateEfiPath
 *     IoGetDeviceDirectory
 *     IopCreateSecureDeviceClassSettings
 *     IopUpdateSecureDeviceClassState
 *     KsepEvntLogShimsApplied
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableGenerateGuid
 *     PipGenerateContainerID
 *     PipInitComputerIds
 *     PopSetNewPolicyValue
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceReset
 *     RtlpConstructCrossVmObjectPath
 *     RtlStringFromGUID
 *     VrpPreLoadKey
 * Callees:
 *     ExAllocatePool2
 *     swprintf_s
 */

NTSTATUS RtlStringFromGUIDEx(PGUID Guid, PUNICODE_STRING GuidString, BOOLEAN AllocateGuidString)
{
  wchar_t *Pool2; // rax
  unsigned __int64 MaximumLength; // rdx

  if ( AllocateGuidString )
  {
    GuidString->MaximumLength = 78;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'grtS');
    GuidString->Buffer = Pool2;
    if ( Pool2 )
    {
LABEL_3:
      MaximumLength = GuidString->MaximumLength;
      GuidString->Length = 76;
      swprintf_s(
        GuidString->Buffer,
        MaximumLength >> 1,
        L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        Guid->Data1,
        Guid->Data2,
        Guid->Data3,
        Guid->Data4[0],
        Guid->Data4[1],
        Guid->Data4[2],
        Guid->Data4[3],
        Guid->Data4[4],
        Guid->Data4[5],
        Guid->Data4[6],
        Guid->Data4[7]);
      return 0;
    }
    return STATUS_NO_MEMORY;
  }
  else
  {
    if ( GuidString->MaximumLength >= 0x4Eu )
    {
      goto LABEL_3;
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
}
