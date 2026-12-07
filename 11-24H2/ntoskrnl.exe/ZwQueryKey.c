/*
 * XREFs of ZwQueryKey
 * Callers:
 *     _RegRtlCopyTreeInternal
 *     _RegRtlQueryInfoKey
 *     BiOpenStoreKeyFromObject
 *     BiZwQueryKey
 *     CmpCloneHwProfile
 *     CmpGetAcpiProfileInformation
 *     CmpMoveBiosAliasTable
 *     DifZwQueryKeyWrapper
 *     DrvDbGetObjectSubKeyCallback
 *     EmInitSystem
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     HalpInitChipHacks
 *     HalpMcEnumerateAndSetPatchConfig
 *     IopApplyMutableTagToRegistryKey
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryKeyInformation
 *     KsepRegistryQueryKeyInformation
 *     PiDrvDbOverlayCopyKeys
 *     PiNormalizeDeviceText
 *     PipCallbackHasDeviceOverrides
 *     PipInitDeviceOverrideCache
 *     PipIs32bitKey
 *     PiRearrangeDeviceInstances
 *     RtlpValidateKeyTrust
 *     SepLoadNgenLocations
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     VrpPostEnumerateKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryKey(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
