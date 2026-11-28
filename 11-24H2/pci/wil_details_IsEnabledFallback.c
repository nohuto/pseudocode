/*
 * XREFs of wil_details_IsEnabledFallback @ 0x140020C70
 * Callers:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback @ 0x140022454 (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback @ 0x14002317C (Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback.c)
 *     Feature_Servicing_PCITBTRootPortResourceSpreading__private_IsEnabledFallback @ 0x14002325C (Feature_Servicing_PCITBTRootPortResourceSpreading__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback @ 0x1400232B0 (Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback.c)
 *     Feature_3167895864__private_IsEnabledFallback @ 0x140024318 (Feature_3167895864__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback @ 0x140024EA4 (Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback.c)
 *     Feature_427712825__private_IsEnabledFallback @ 0x140025B54 (Feature_427712825__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciBridgeCache__private_IsEnabledFallback @ 0x140026110 (Feature_Servicing_PciBridgeCache__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback @ 0x140028730 (Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback @ 0x14002A01C (Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback.c)
 *     Feature_1366711611__private_IsEnabledFallback @ 0x14002FDDC (Feature_1366711611__private_IsEnabledFallback.c)
 *     Feature_2703646010__private_IsEnabledFallback @ 0x140031FF0 (Feature_2703646010__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1400225E8 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x14002266C (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140022780 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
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
    wil_details_FeatureReporting_ReportUsageToService(a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, a3);
  }
  return v5 & 1;
}
