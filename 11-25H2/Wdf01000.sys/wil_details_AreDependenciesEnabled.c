/*
 * XREFs of wil_details_AreDependenciesEnabled
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 */

_BOOL8 __fastcall wil_details_AreDependenciesEnabled(const wil_details_FeatureDescriptor *descriptor)
{
  const wil_details_FeatureDescriptor *const *requiresFeatures; // rdi
  BOOL v2; // ebx
  const wil_details_FeatureDescriptor *v3; // rcx
  unsigned int exchange; // eax
  wil_details_FeatureStateCache areDependenciesEnabled; // [rsp+30h] [rbp+8h]

  requiresFeatures = descriptor->requiresFeatures;
  v2 = 1;
  if ( requiresFeatures )
  {
    while ( 1 )
    {
      v3 = *requiresFeatures;
      if ( !*requiresFeatures )
      {
        break;
      }
      if ( v3->isAlwaysEnabled || v3->isAlwaysDisabled )
      {
        if ( !v3->isEnabledByDefault )
        {
          return 0;
        }
        v2 = 1;
        ++requiresFeatures;
      }
      else
      {
        areDependenciesEnabled.exchange64 = v3->featureStateCache->exchange64;
        if ( (areDependenciesEnabled.exchange64 & 2) != 0 )
        {
          exchange = v3->featureStateCache->exchange;
        }
        else
        {
          LOBYTE(exchange) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
                               v3->featureStateCache,
                               areDependenciesEnabled,
                               v3).exchange64;
        }
        v2 = (exchange & 1) != 0;
        ++requiresFeatures;
        if ( (exchange & 1) == 0 )
        {
          return v2;
        }
      }
    }
  }
  return v2;
}
