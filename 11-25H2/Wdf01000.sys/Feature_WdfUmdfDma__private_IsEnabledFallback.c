/*
 * XREFs of Feature_WdfUmdfDma__private_IsEnabledFallback
 * Callers:
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_WdfUmdfDma__private_IsEnabledFallback(
        wil_details_FeatureStateCache observedState,
        wil_ReportingKind kind,
        __int64 a3,
        unsigned __int64 a4)
{
  return wil_details_IsEnabledFallback(observedState, kind, &Feature_WdfUmdfDma__private_descriptor, a4);
}
