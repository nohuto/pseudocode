/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1366711611__private_IsEnabledFallback
 *     Feature_2703646010__private_IsEnabledFallback
 *     Feature_3167895864__private_IsEnabledFallback
 *     Feature_427712825__private_IsEnabledFallback
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback
 *     Feature_Servicing_PciBridgeCache__private_IsEnabledFallback
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback
 *     Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback
 *     Feature_Servicing_PCITBTRootPortResourceSpreading__private_IsEnabledFallback
 *     Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
