/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x140036D24
 * Callers:
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x1400E7730 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x1400E77AC (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x140277E60 (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates @ 0x140277ED8 (wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x14028E174 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1402E5008 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     wil_InitializeFeatureStaging @ 0x1402E80CC (wil_InitializeFeatureStaging.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 )
      return a1;
    ++a1;
  }
  return 0LL;
}
