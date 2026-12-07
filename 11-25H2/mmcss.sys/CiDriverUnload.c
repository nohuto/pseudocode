/*
 * XREFs of CiDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     CsTerminate
 *     wil_details_UnregisterFeatureStagingChangeNotification
 *     wil_details_UnregisterFeatureUsageProvider
 *     WPP_SF_
 */

__int64 CiDriverUnload()
{
  __int64 result; // rax

  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_8f5427380d7633b566e62dbddd286985_Traceguids);
  }
  if ( CiDeviceObject )
  {
    IoDeleteDevice(CiDeviceObject);
    CiDeviceObject = 0LL;
  }
  CsTerminate();
  wil_details_UnregisterFeatureStagingChangeNotification();
  result = wil_details_UnregisterFeatureUsageProvider();
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}
