/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1178569017__private_IsEnabledFallback
 *     Feature_1204007226__private_IsEnabledFallback
 *     Feature_1361984824__private_IsEnabledFallback
 *     Feature_1398170936__private_IsEnabledFallback
 *     Feature_14921018__private_IsEnabledFallback
 *     Feature_1606842682__private_IsEnabledFallback
 *     Feature_1748208955__private_IsEnabledFallback
 *     Feature_1960460601__private_IsEnabledFallback
 *     Feature_2037617979__private_IsEnabledFallback
 *     Feature_2131640632__private_IsEnabledFallback
 *     Feature_2158393656__private_IsEnabledFallback
 *     Feature_2379990329__private_IsEnabledFallback
 *     Feature_2468869432__private_IsEnabledFallback
 *     Feature_277588282__private_IsEnabledFallback
 *     Feature_30656824__private_IsEnabledFallback
 *     Feature_3460193592__private_IsEnabledFallback
 *     Feature_3488336184__private_IsEnabledFallback
 *     Feature_3557191995__private_IsEnabledFallback
 *     Feature_3617819962__private_IsEnabledFallback
 *     Feature_3840386363__private_IsEnabledFallback
 *     Feature_3924026683__private_IsEnabledFallback
 *     Feature_3968057659__private_IsEnabledFallback
 *     Feature_3999242553__private_IsEnabledFallback
 *     Feature_4046438713__private_IsEnabledFallback
 *     Feature_4117992762__private_IsEnabledFallback
 *     Feature_415204664__private_IsEnabledFallback
 *     Feature_4259476793__private_IsEnabledFallback
 *     Feature_532385081__private_IsEnabledFallback
 *     Feature_554325304__private_IsEnabledFallback
 *     Feature_5988_5730__private_IsEnabledFallback
 *     Feature_631659833__private_IsEnabledFallback
 *     Feature_657348923__private_IsEnabledFallback
 *     Feature_734502202__private_IsEnabledFallback
 *     Feature_800060729__private_IsEnabledFallback
 *     Feature_980048185__private_IsEnabledFallback
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledFallback
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback
 *     Feature_K2_IPv6Locking__private_IsEnabledFallback
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledFallback
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback
 *     Feature_NVBugFixes2611__private_IsEnabledFallback
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback
 *     Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledFallback
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledFallback
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledFallback
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledFallback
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
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
