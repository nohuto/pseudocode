/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_OnFeatureUsageProviderFlushNotification
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 *     wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 *     wil_details_UpdateFeatureConfiguredStates
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall wil_details_FeatureDescriptors_SkipPadding(__int64 (__fastcall **a1)()))()
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
    {
      return 0LL;
    }
    if ( *a1 )
    {
      break;
    }
    ++a1;
  }
  return a1;
}
