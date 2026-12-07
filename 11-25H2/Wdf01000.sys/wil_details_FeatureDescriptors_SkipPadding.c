/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_OnFeatureUsageProviderFlushNotification
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_InitializeFeatureStaging
 * Callees:
 *     <none>
 */

const wil_details_FeatureDescriptor *__fastcall wil_details_FeatureDescriptors_SkipPadding(
        const wil_details_FeatureDescriptor *p)
{
  while ( p < wil_details_featureDescriptors_z )
  {
    if ( p->featureStateCache )
    {
      return p;
    }
    p = (const wil_details_FeatureDescriptor *)((char *)p + 8);
  }
  return 0LL;
}
