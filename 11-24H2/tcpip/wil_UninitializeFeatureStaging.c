/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1402568F8
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( g_wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}
