/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
 * Callers:
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_MapReportingKind
 */

void __fastcall wil_details_FeatureReporting_ReportUsageToService(
        const wil_details_FeatureDescriptor *descriptor,
        wil_details_FeatureStateCache observedState,
        wil_ReportingKind kindParam,
        unsigned __int64 a4)
{
  int v5; // edi
  unsigned __int32 v6; // eax
  wil_details_FeatureStateCache v7; // r9
  wil_ReportingKind v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = kindParam;
  v5 = observedState.exchange64 & 1;
  v6 = wil_details_MapReportingKind(kindParam, v5);
  if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(descriptor, v7, v6, v7.exchange64) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(
        descriptor->featureId,
        descriptor->featureLoggedTraits,
        0LL,
        v5,
        &v8,
        0LL,
        0,
        1uLL);
    }
  }
}
