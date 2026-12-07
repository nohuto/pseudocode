/*
 * XREFs of Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage
 * Callers:
 *     ExpressBridgeDisableInterrupts
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_Servicing_PciBridgeInterruptSync__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_PciBridgeInterruptSync__private_descriptor,
      Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_Servicing_PciBridgeInterruptSync__private_descriptor);
  }
}
