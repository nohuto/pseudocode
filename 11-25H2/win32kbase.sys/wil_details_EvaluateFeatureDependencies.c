/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates
 *     wil_details_FeatureDescriptors_SkipPadding
 */

unsigned int **wil_details_EvaluateFeatureDependencies()
{
  int **i; // rcx
  unsigned int **result; // rax
  unsigned int **v2; // rbx

  wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 7) )
  {
    result = (unsigned int **)wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = result;
    if ( !result )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, (__int64)result);
  }
  return result;
}
