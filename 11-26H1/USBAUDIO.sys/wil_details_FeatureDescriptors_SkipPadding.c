/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates
 *     wil_details_OnFeatureUsageProviderFlushNotification
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_InitializeFeatureStaging
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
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
