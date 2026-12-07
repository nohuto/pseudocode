/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::ReportUsage(a1, v5 & 1, v3);
  Feature_NoCBR_NoActivation__private_lastUsedTickCount = GetTickCount();
  return v2;
}
