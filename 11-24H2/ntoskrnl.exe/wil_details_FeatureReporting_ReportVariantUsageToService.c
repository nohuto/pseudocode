/*
 * XREFs of wil_details_FeatureReporting_ReportVariantUsageToService
 * Callers:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 *     Feature_AntiStarvationReadyPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationScanPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationThreadBoostCountVariable__private_GetVariant
 *     Feature_AntiStarvationThreadScanCountVariable__private_GetVariant
 *     Feature_EffectivePriorityNotAlwaysRankBiased__private_GetVariant
 *     Feature_MemoryCompressionHCAtLowPriority__private_GetVariant
 *     Feature_UnparkPCoresOnUnimportantUtility__private_GetVariant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 */

__int64 __fastcall wil_details_FeatureReporting_ReportVariantUsageToService(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, (((unsigned int)a2 >> 12) & 0x3F) + 320, 1);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 24));
    }
  }
  return result;
}
