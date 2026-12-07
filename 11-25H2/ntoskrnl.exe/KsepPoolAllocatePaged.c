/*
 * XREFs of KsepPoolAllocatePaged
 * Callers:
 *     KseAddHardwareId
 *     KsepCacheDeviceInsertData
 *     KsepCacheInitialize
 *     KsepDbCacheReadDevice
 *     KsepDbGetDriverShims
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineGetShimsFromRegistry
 *     KsepEvntLogShimsApplied
 *     KsepGetLoadedModulesList
 *     KsepGetShimsForDriver
 *     KsepRegistryEnumValue
 *     KsepRegistryQueryKeyInformation
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepSdbBootInitialize
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringDuplicateUnicode
 *     KsepStringSplitMultiString
 *     KseRegisterShimEx
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

PVOID __fastcall KsepPoolAllocatePaged(size_t Size)
{
  PVOID Pool2; // rax
  PVOID v3; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Size, 'aESK');
  v3 = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement(&dword_140F10560);
    memset_0(Pool2, 0, Size);
  }
  else
  {
    _InterlockedIncrement(&dword_140F10570);
  }
  return v3;
}
