/*
 * XREFs of Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage @ 0x1400213CC
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1400225E8 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140022780 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 Feature_Servicing_PciBridgeInterruptSync__private_ReportDeviceUsage()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h]

  v1 = (unsigned int)Feature_Servicing_PciBridgeInterruptSync__private_featureState;
  if ( (Feature_Servicing_PciBridgeInterruptSync__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      &Feature_Servicing_PciBridgeInterruptSync__private_descriptor,
      v1,
      3LL);
    return wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
             v1,
             3LL,
             &Feature_Servicing_PciBridgeInterruptSync__private_descriptor);
  }
  return result;
}
