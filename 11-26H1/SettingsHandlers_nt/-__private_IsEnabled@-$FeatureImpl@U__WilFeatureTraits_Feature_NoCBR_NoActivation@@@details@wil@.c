/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800A6AE4
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18009D7FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A45F0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x1800AB73C (-SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800ABFC8 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800AC1F8 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180250F7C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009E6BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@det.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A52CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAAX_N.c)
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
