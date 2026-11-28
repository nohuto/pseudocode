/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1800C9474
 * Callers:
 *     Feature_NoTransientLocales__private_IsEnabledFallback @ 0x18010FE90 (Feature_NoTransientLocales__private_IsEnabledFallback.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledFallback @ 0x180121070 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledFallback.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback @ 0x1801266D4 (Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback.c)
 *     Feature_TestReadyFlag__private_IsEnabledFallback @ 0x180182A3C (Feature_TestReadyFlag__private_IsEnabledFallback.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback @ 0x18018AEB4 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback @ 0x18018AEF8 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback @ 0x18018AF3C (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback.c)
 *     Feature_OutsideInProtection__private_IsEnabledFallback @ 0x18018AF80 (Feature_OutsideInProtection__private_IsEnabledFallback.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback @ 0x18018AFC4 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback @ 0x18018B008 (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback.c)
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback @ 0x18018F394 (Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback.c)
 *     Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback @ 0x180190394 (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback.c)
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback @ 0x1801903A8 (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback.c)
 *     Feature_AutoGenerateSparsePackages__private_IsEnabledFallback @ 0x1801903EC (Feature_AutoGenerateSparsePackages__private_IsEnabledFallback.c)
 *     Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback @ 0x180190430 (Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback @ 0x180190474 (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback.c)
 *     Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback @ 0x1801904B8 (Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback.c)
 *     Feature_ShadowAdminAppCompat__private_IsEnabledFallback @ 0x1801904FC (Feature_ShadowAdminAppCompat__private_IsEnabledFallback.c)
 *     Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback @ 0x180190540 (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback.c)
 *     Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback @ 0x1801919A8 (Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback.c)
 *     Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback @ 0x180192034 (Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback.c)
 *     Feature_ShadowAdmin__private_IsEnabledFallback @ 0x1801992C8 (Feature_ShadowAdmin__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1800C9510 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800C974C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800C99C8 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, _QWORD *a3)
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
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a3, v6, a2, 1LL);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, a3);
  }
  return v5 & 1;
}
