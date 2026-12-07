/*
 * XREFs of Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PnpNotifyDriverCallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_PreventInterfaceChangeConcurrentNotify__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_PreventInterfaceChangeConcurrentNotify__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_PreventInterfaceChangeConcurrentNotify__private_descriptor,
      Feature_PreventInterfaceChangeConcurrentNotify__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_PreventInterfaceChangeConcurrentNotify__private_descriptor);
  }
}
