/*
 * XREFs of wil_details_IsEnabledFallback @ 0x140007C2C
 * Callers:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledFallback @ 0x140006FAC (Feature_Partition_Manager_Passthrough__private_IsEnabledFallback.c)
 *     Feature_3647627576__private_IsEnabledFallback @ 0x140007E80 (Feature_3647627576__private_IsEnabledFallback.c)
 *     Feature_424038715__private_IsEnabledFallback @ 0x140007ED4 (Feature_424038715__private_IsEnabledFallback.c)
 *     Feature_1133667640__private_IsEnabledFallback @ 0x14000A228 (Feature_1133667640__private_IsEnabledFallback.c)
 *     Feature_2899023163__private_IsEnabledFallback @ 0x14000CC8C (Feature_2899023163__private_IsEnabledFallback.c)
 *     Feature_3480459576__private_IsEnabledFallback @ 0x14000CCE0 (Feature_3480459576__private_IsEnabledFallback.c)
 *     Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledFallback @ 0x14000F828 (Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledFallback.c)
 *     Feature_3266732347__private_IsEnabledFallback @ 0x1400108C4 (Feature_3266732347__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140007830 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1400079A4 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140007AB8 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
