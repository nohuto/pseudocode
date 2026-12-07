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
  char v2; // di
  char v3; // bl
  __int64 result; // rax
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v6 = 2;
  v2 = ((unsigned int)a2 >> 12) & 0x3F;
  v3 = a2;
  result = wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, (((unsigned int)a2 >> 12) & 0x3F) + 320, 1u);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return guard_dispatch_icall_no_overrides(
               *(unsigned int *)(a1 + 24),
               *(_QWORD *)(a1 + 16),
               0LL,
               v3 & 1,
               0LL,
               &v6,
               v2,
               1LL);
    }
  }
  return result;
}
