/*
 * XREFs of ZwEnumerateValueKey
 * Callers:
 *     _RegRtlEnumValue
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     DifZwEnumerateValueKeyWrapper
 *     EmInitSystem
 *     ExpSetPendingUILanguage
 *     HalpInitChipHacks
 *     KsepRegistryEnumValue
 *     PiDcInitUpdateProperties
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgQueryPolicyStringList
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertLastKnownDirectory
 *     PipApplyFunctionToServiceInstances
 *     PopReadSimulatedProcessorClass
 *     PsInitializeBootCpuPartitions
 *     RtlpPopulateLanguageConfigList
 *     RtlpQueryRegistryValues
 *     SdbpGetManifestedMergeStubAlloc
 *     SepLoadNgenLocations
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwEnumerateValueKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
