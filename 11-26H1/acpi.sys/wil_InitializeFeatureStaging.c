/*
 * XREFs of wil_InitializeFeatureStaging
 * Callers:
 *     DriverEntry
 * Callees:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RegisterFeatureUsageProvider
 */

__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  ULONGLONG ObservedChangeStamp; // [rsp+30h] [rbp+8h] BYREF

  ObservedChangeStamp = 0LL;
  if ( g_wil_details_isFeatureStagingInitialized )
  {
    return 0LL;
  }
  v0 = 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
    {
      break;
    }
    if ( !v2[29] && !v2[30] && !v2[28] )
    {
      if ( RtlRegisterFeatureConfigurationChangeNotification(
             (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
             0LL,
             &ObservedChangeStamp,
             &g_wil_details_featureChangeNotification) )
      {
        g_wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v0 = 1;
      }
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  if ( v0 )
  {
    return 0LL;
  }
  return result;
}
