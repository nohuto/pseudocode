/*
 * XREFs of wil_InitializeFeatureStaging @ 0x1801184B0
 * Callers:
 *     WilInitialize @ 0x180072E80 (WilInitialize.c)
 * Callees:
 *     wil_details_InitializeFeatureStagingUsageReporting @ 0x180063778 (wil_details_InitializeFeatureStagingUsageReporting.c)
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1800F121C (wil_details_FeatureDescriptors_SkipPadding.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  const IMAGE_DELAYLOAD_DESCRIPTOR *i; // rcx
  const IMAGE_DELAYLOAD_DESCRIPTOR *v2; // rax
  __int64 result; // rax

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized )
    return 0LL;
  g_wil_details_isFeatureStagingInitialized = 1;
  for ( i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)&Feature_BlockCloningInCopy__private_descriptor;
        ;
        i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
      break;
    if ( !BYTE1(v2->TimeDateStamp) && !BYTE2(v2->TimeDateStamp) && !LOBYTE(v2->TimeDateStamp) )
    {
      if ( RtlRegisterFeatureConfigurationChangeNotification(
             (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_InvalidateOnFeatureConfigurationChange,
             0LL,
             0LL,
             &g_wil_details_featureChangeNotification) )
      {
        g_wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v0 = 1;
        g_wil_details_ensureSubscribedToFeatureConfigurationChanges = wil_details_EnsureSubscribedToFeatureConfigurationChanges;
        g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil_details_SubscribeFeatureStateCacheToConfigurationChanges;
        g_wil_details_invalidateFeatureStateCaches_c = (__int64)wil_details_InvalidateFeatureStateCaches;
        g_wil_details_featureStateInvalidationEpoch = 1;
      }
      break;
    }
  }
  result = wil_details_InitializeFeatureStagingUsageReporting();
  if ( !(_DWORD)result )
    return 0LL;
  if ( v0 )
    return 0LL;
  return result;
}
