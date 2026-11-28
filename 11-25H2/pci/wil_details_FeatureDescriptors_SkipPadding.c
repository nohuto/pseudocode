/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x14001CB28
 * Callers:
 *     wil_details_EvaluateFeatureDependencies @ 0x14004F008 (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x140067C90 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x140067D0C (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140067DC0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x140088270 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     wil_InitializeFeatureStaging @ 0x140089D44 (wil_InitializeFeatureStaging.c)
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
