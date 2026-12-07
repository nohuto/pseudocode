/*
 * XREFs of Feature_Wdf_61976647__private_IsEnabledFallback
 * Callers:
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_Wdf_61976647__private_IsEnabledFallback(
        wil_details_FeatureStateCache observedState,
        wil_ReportingKind kind,
        __int64 a3,
        unsigned __int64 a4)
{
  return wil_details_IsEnabledFallback(observedState, kind, &Feature_Wdf_61976647__private_descriptor, a4);
}
