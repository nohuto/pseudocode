/*
 * XREFs of DllUnload
 * Callers:
 *     <none>
 * Callees:
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 *     FreeCpuInformation
 *     FreeNvmeAuthKeyTable
 *     FreeNvmeIceList
 *     RaidSecondaryDumpDeregister
 *     StorKsrUninitialize
 *     StorpShutdownRegistryWatch
 *     StorpUnregisterShim
 *     StorpWheaRemoveErrorSource
 *     UnloadExtensionDriver
 */

__int64 DllUnload()
{
  PVOID *v0; // rbx
  __int64 v1; // rax
  PVOID *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( _InterlockedExchangeAdd(&NumDllInitialize, 0xFFFFFFFF) == 1 )
  {
    StorpUnregisterShim();
    while ( 1 )
    {
      v0 = (PVOID *)EnclosureIdList;
      if ( EnclosureIdList == &EnclosureIdList )
      {
        break;
      }
      if ( *((PVOID **)EnclosureIdList + 1) != &EnclosureIdList
        || (v1 = *(_QWORD *)EnclosureIdList, *(PVOID *)(*(_QWORD *)EnclosureIdList + 8LL) != EnclosureIdList) )
      {
LABEL_12:
        __fastfail(3u);
      }
      EnclosureIdList = *(PVOID *)EnclosureIdList;
      *(_QWORD *)(v1 + 8) = &EnclosureIdList;
      ExFreePoolWithTag(v0[2], 'HSaR');
      ExFreePoolWithTag(v0, 'HSaR');
    }
    ExDeleteResourceLite(&EnclosureIdListLock);
    while ( 1 )
    {
      v2 = (PVOID *)ATADeviceIdList;
      if ( ATADeviceIdList == &ATADeviceIdList )
      {
        break;
      }
      if ( *((PVOID **)ATADeviceIdList + 1) != &ATADeviceIdList )
      {
        goto LABEL_12;
      }
      v3 = *(_QWORD *)ATADeviceIdList;
      if ( *(PVOID *)(*(_QWORD *)ATADeviceIdList + 8LL) != ATADeviceIdList )
      {
        goto LABEL_12;
      }
      ATADeviceIdList = *(PVOID *)ATADeviceIdList;
      *(_QWORD *)(v3 + 8) = &ATADeviceIdList;
      ExFreePoolWithTag(v2[3], 'HSaR');
      ExFreePoolWithTag(v2, 'HSaR');
    }
    ExDeleteResourceLite(&ATADeviceIdListLock);
    FreeNvmeIceList();
    ExDeleteResourceLite(&NvmeIceListLock);
    FreeNvmeAuthKeyTable();
    ExDeleteResourceLite(&NvmeAuthKeyTableLock);
    if ( RegWatchContext )
    {
      StorpShutdownRegistryWatch((__int64)RegWatchContext);
      ExFreePoolWithTag(RegWatchContext, 'WRaR');
      RegWatchContext = 0LL;
    }
    StorpWheaRemoveErrorSource();
    if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline()
      && _InterlockedCompareExchange(&PagingDeviceDumpCallbackRegistered, 0, 1) == 1 )
    {
      KeDeregisterBugCheckReasonCallback(&StorPagingDeviceSecondaryCallbackRecord);
    }
    UnloadExtensionDriver(v5, v4, v6);
    StorKsrUninitialize();
    FreeCpuInformation();
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return RaidSecondaryDumpDeregister();
}
