/*
 * XREFs of RtlCopyUnicodeString
 * Callers:
 *     AdtpObjsInitialize
 *     AhcCacheQueryHwId
 *     AuthzBasepCopyoutInternalSecurityAttributes
 *     AuthzBasepCopyoutInternalSecurityAttributeValues
 *     CmpGetVirtualizationID
 *     CmpLoadHiveVolatile
 *     CmpMergeVersionDescriptors
 *     EtwpGetLoggerInfoFromContext
 *     ExtEnvRegisterIommu
 *     FsRtlFindInTunnelCacheEx
 *     HalpInterruptRegisterController
 *     HalpRegisterDmaController
 *     HalpTimerRegister
 *     IopBootLog
 *     IopCheckTopDeviceHint
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopInitializeDeviceInstanceKey
 *     IopParseDevice
 *     IopQueryRegistryKeySystemPath
 *     IopSafebootDriverLoad
 *     IopSymlinkUpdateECP
 *     IoQueryFullDriverPath
 *     IoReportRootDevice
 *     MiAllocateSecureImageActivePatch
 *     MiCreateSectionForDriver
 *     MicrocodeLogRegistry
 *     MiFillActivePatchesQueryBuffer
 *     MiQueryLoadedPatches
 *     MiQuerySingleLoadedPatch
 *     ObCreateObjectTypeEx
 *     ObGetSiloRootDirectoryPath
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     PiDeferSetInterfaceState
 *     PiDeviceRegistration
 *     PiInitializeDevice
 *     PipProcessDevNodeTree
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PipSendTargetDeviceQueryRemoveNotification
 *     PiUEventHandleVetoEvent
 *     PnpAllocateWatchdog
 *     PnpConcatenateUnicodeStrings
 *     PnpCopyDeviceInstancePath
 *     PnpFinalizeVetoedRemove
 *     PnpNotifyHwProfileChange
 *     PnpProcessQueryRemoveAndEject
 *     PnpProcessRelation
 *     PnpQueryRemoveLockedDeviceNode
 *     PopConnectToPolicyDevice
 *     PopFxRegisterComponentPerfStates
 *     PopProcessWakeSourceWork
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PsRegisterSiloMonitor
 *     RtlConvertSidToUnicodeString
 *     RtlPcToFileName
 *     RtlPcToFilePath
 *     SdbMakeIndexKeyFromStringEx
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAddTokenOriginClaim
 *     SepAllocateAndInitializeCachedHandleEntry
 *     StartFirstUserProcess
 *     VrpBuildKeyPath
 *     VrpTranslatePath
 * Callees:
 *     memmove
 */

void __stdcall RtlCopyUnicodeString(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  unsigned int Length; // r8d
  unsigned int MaximumLength; // eax
  wchar_t *Buffer; // rdx
  wchar_t *v6; // rsi
  unsigned __int64 v7; // rdi

  if ( SourceString )
  {
    Length = SourceString->Length;
    MaximumLength = DestinationString->MaximumLength;
    Buffer = SourceString->Buffer;
    v6 = DestinationString->Buffer;
    if ( (unsigned __int16)Length <= (unsigned __int16)MaximumLength )
    {
      MaximumLength = Length;
    }
    v7 = MaximumLength;
    DestinationString->Length = MaximumLength;
    memmove(v6, Buffer, MaximumLength);
    if ( (unsigned __int64)DestinationString->Length + 2 <= DestinationString->MaximumLength )
    {
      v6[v7 >> 1] = 0;
    }
  }
  else
  {
    DestinationString->Length = 0;
  }
}
