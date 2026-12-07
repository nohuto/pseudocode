/*
 * XREFs of DispBrokerGetCurrentModeImpl
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 DispBrokerGetCurrentModeImpl()
{
  unsigned __int8 v1; // [rsp+30h] [rbp+8h]
  unsigned __int8 v2; // [rsp+30h] [rbp+8h]
  unsigned __int8 v3; // [rsp+30h] [rbp+8h]

  if ( (Feature_DesktopDisplayBroker__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_DesktopDisplayBroker__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DesktopDisplayBroker__private_descriptor,
      Feature_DesktopDisplayBroker__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_DesktopDisplayBroker__private_descriptor);
  }
  if ( !(unsigned int)UserIsConsoleConnection() )
  {
    return (unsigned int)UserRemoteConnectedSessionUsingWddm() != 0 ? 3 : 0;
  }
  if ( (Feature_BrokeredDisplays_ConsoleSessions__private_featureState & 0x10) == 0 )
  {
    v2 = Feature_BrokeredDisplays_ConsoleSessions__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_ConsoleSessions__private_descriptor,
      Feature_BrokeredDisplays_ConsoleSessions__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v2,
      3,
      (__int64)&Feature_BrokeredDisplays_ConsoleSessions__private_descriptor);
  }
  if ( (Feature_BrokeredDisplays_ModeChanges__private_featureState & 0x10) == 0 )
  {
    v3 = Feature_BrokeredDisplays_ModeChanges__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor,
      Feature_BrokeredDisplays_ModeChanges__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v3,
      3,
      (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor);
  }
  return 3LL;
}
