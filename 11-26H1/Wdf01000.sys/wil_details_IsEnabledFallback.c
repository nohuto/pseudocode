/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback
 *     Feature_Wdf_61976647__private_IsEnabledFallback
 *     Feature_WdfUmdfDma__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(
        wil_details_FeatureStateCache observedState,
        wil_ReportingKind kind,
        const wil_details_FeatureDescriptor *descriptor,
        int *a4)
{
  char exchange64; // bl
  wil_details_FeatureStateCache v7; // rdi

  exchange64 = observedState.exchange64;
  if ( (observedState.exchange64 & 2) != 0 )
  {
    v7.exchange64 = observedState.exchange;
  }
  else
  {
    v7.exchange64 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
                      descriptor->featureStateCache,
                      observedState,
                      descriptor,
                      a4).exchange64;
    exchange64 = v7.exchange64;
  }
  if ( kind )
  {
    wil_details_FeatureReporting_ReportUsageToService(descriptor, v7, kind, (unsigned __int64)a4);
    if ( (unsigned int)(kind - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v7, kind, descriptor);
    }
  }
  return exchange64 & 1;
}
