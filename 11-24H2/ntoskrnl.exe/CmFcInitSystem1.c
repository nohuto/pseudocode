/*
 * XREFs of CmFcInitSystem1
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     CmFcDebugUpdateSystemInfo
 *     Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline
 *     Feature_CmFcVersionAwareDescriptorWalk__private_IsEnabledDeviceUsageNoInline
 *     KeRegisterBugCheckReasonCallback
 *     RtlArmFeatureUsageProviderFlushNotification
 *     wil_details_RegisterFeatureStagingChangeNotification
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 */

char CmFcInitSystem1()
{
  int IsEnabledDeviceUsageNoInline; // eax
  KBUGCHECK_REASON_CALLBACK_ROUTINE *v1; // rdx

  if ( (unsigned int)wil_details_ShouldRegisterFeatureStagingChangeNotification() )
  {
    wil_details_RegisterFeatureStagingChangeNotification();
  }
  if ( !(unsigned int)wil_details_RegisterFeatureUsageProvider() && g_wil_details_featureUsageCached )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  IsEnabledDeviceUsageNoInline = Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)Feature_CmFcVersionAwareDescriptorWalk__private_IsEnabledDeviceUsageNoInline() )
    {
      CmFcDebugUpdateSystemInfo();
      v1 = (KBUGCHECK_REASON_CALLBACK_ROUTINE *)CmFcpSecondaryMultiPartDumpDataCallback2;
    }
    else
    {
      CmFcDebugUpdateSystemInfo();
      v1 = (KBUGCHECK_REASON_CALLBACK_ROUTINE *)CmFcpSecondaryMultiPartDumpDataCallback;
    }
    stru_140E62580.State = 0;
    LOBYTE(IsEnabledDeviceUsageNoInline) = KeRegisterBugCheckReasonCallback(
                                             &stru_140E62580,
                                             v1,
                                             KbCallbackSecondaryMultiPartDumpData,
                                             aCmfc);
  }
  return IsEnabledDeviceUsageNoInline;
}
