/*
 * XREFs of Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_HaltOnAddress_QueuedSpinLock__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_HaltOnAddress_QueuedSpinLock__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_HaltOnAddress_QueuedSpinLock__private_descriptor,
      Feature_HaltOnAddress_QueuedSpinLock__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_HaltOnAddress_QueuedSpinLock__private_descriptor);
  }
}
