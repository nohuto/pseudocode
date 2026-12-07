/*
 * XREFs of ZwDeleteValueKey
 * Callers:
 *     _PnpCtxRegDeleteValue
 *     ArbDeleteMmConfigRange
 *     BapdpProcessVsmKeyBlobs
 *     BapdRemoveWbclData
 *     BiZwDeleteValueKey
 *     CmpCompleteUnloadKey
 *     CmpDoReDoRecord
 *     CmpSetSystemRegistryString
 *     CmpSetVersionData
 *     DifZwDeleteValueKeyWrapper
 *     ExpSetPendingUILanguage
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IopWriteResourceList
 *     NtEnableLastKnownGood
 *     NtSetDefaultLocale
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PiDevCfgCopyDeviceKey
 *     PipHardwareConfigInit
 *     PipInitComputerIds
 *     PiProcessDriverInstance
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiRearrangeDeviceInstances
 *     PnpDriverLoadingFailed
 *     PopThermalHandlePreviousShutdown
 *     RtlDeleteRegistryValue
 *     RtlpQueryRegistryValues
 *     SmKmKeyGenNewKey
 *     VfClearVerifierSettings
 *     WdipSemLoadConfigInfo
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteValueKey(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
