/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1800CAED8
 * Callers:
 *     Feature_NoTransientLocales__private_IsEnabledFallback @ 0x1800CAEC4 (Feature_NoTransientLocales__private_IsEnabledFallback.c)
 *     Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledFallback @ 0x1801247B8 (Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledFallback.c)
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback @ 0x180128C0C (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback @ 0x18012AAA4 (Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback.c)
 *     Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledFallback @ 0x18018227C (Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledFallback.c)
 *     Feature_TestReadyFlag__private_IsEnabledFallback @ 0x180182290 (Feature_TestReadyFlag__private_IsEnabledFallback.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback @ 0x18018A758 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback @ 0x18018A7A0 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback @ 0x18018A7E8 (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback.c)
 *     Feature_OutsideInProtection__private_IsEnabledFallback @ 0x18018A830 (Feature_OutsideInProtection__private_IsEnabledFallback.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback @ 0x18018A878 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback @ 0x18018A8C0 (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback.c)
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback @ 0x18018E464 (Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback.c)
 *     Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback @ 0x18018F048 (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback.c)
 *     Feature_AutoGenerateSparsePackages__private_IsEnabledFallback @ 0x18018F090 (Feature_AutoGenerateSparsePackages__private_IsEnabledFallback.c)
 *     Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback @ 0x18018F0D8 (Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback @ 0x18018F120 (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback.c)
 *     Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback @ 0x18018F168 (Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledFallback.c)
 *     Feature_ShadowAdminAppCompat__private_IsEnabledFallback @ 0x18018F1B0 (Feature_ShadowAdminAppCompat__private_IsEnabledFallback.c)
 *     Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback @ 0x18018F1F8 (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback.c)
 *     Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback @ 0x18019059C (Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback.c)
 *     Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback @ 0x180190BF8 (Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback.c)
 *     Feature_ShadowAdmin__private_IsEnabledFallback @ 0x1801980D8 (Feature_ShadowAdmin__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1800CAF90 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800CB1CC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800CB4A4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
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
