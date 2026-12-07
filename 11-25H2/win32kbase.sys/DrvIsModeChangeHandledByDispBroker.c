/*
 * XREFs of ?DrvIsModeChangeHandledByDispBroker@@YA_NXZ
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     DispBrokerGetCurrentMode
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool __fastcall DrvIsModeChangeHandledByDispBroker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int8 v5; // [rsp+30h] [rbp+8h]

  v3 = (unsigned int)Feature_BrokeredDisplays_ModeChanges__private_featureState;
  if ( (Feature_BrokeredDisplays_ModeChanges__private_featureState & 0x10) == 0 )
  {
    v5 = Feature_BrokeredDisplays_ModeChanges__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor,
      Feature_BrokeredDisplays_ModeChanges__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v5,
      3,
      (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor);
  }
  return (unsigned int)DispBrokerGetCurrentMode(v3, a2, a3) == 3;
}
