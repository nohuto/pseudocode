/*
 * XREFs of KsepPoolFreePaged
 * Callers:
 *     KseAddHardwareId
 *     KseDriverLoadImage
 *     KseDriverUnloadImage
 *     KsepCacheDeviceFree
 *     KsepCacheDeviceInsertData
 *     KsepCacheHwIdFree
 *     KsepCacheInitialize
 *     KsepCacheUninitialize
 *     KsepDbFreeDriverShims
 *     KsepDbGetShimInfo
 *     KsepDbQueryRegistryDeviceData
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineGetShimsFromRegistry
 *     KsepEvntLogShimsApplied
 *     KsepGetLoadedModulesList
 *     KsepRegistryEnumValue
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryDriverShims
 *     KsepRegistryQueryKeyInformation
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepResolveApplicableShimsForDriver
 *     KsepSdbBootInitialize
 *     KsepSdbBootRelease
 *     KsepStringFree
 *     KsepStringSplitMultiString
 *     KseRegisterShimEx
 *     KseShimDriverIoCallbacks
 *     KseUnregisterShim
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KsepPoolFreePaged(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'aESK');
    _InterlockedIncrement(&dword_140F10564);
  }
}
