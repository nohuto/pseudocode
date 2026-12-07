/*
 * XREFs of wil_details_RegisterFeatureStagingChangeNotification
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     RtlRegisterFeatureConfigurationChangeNotification
 */

NTSTATUS wil_details_RegisterFeatureStagingChangeNotification()
{
  NTSTATUS result; // eax

  result = RtlRegisterFeatureConfigurationChangeNotification(
             (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
             0LL,
             0LL,
             &g_wil_details_featureChangeNotification);
  if ( result )
  {
    g_wil_details_featureChangeNotification = 0LL;
  }
  return result;
}
