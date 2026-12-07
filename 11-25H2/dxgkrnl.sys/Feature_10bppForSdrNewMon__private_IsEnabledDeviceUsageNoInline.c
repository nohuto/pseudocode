/*
 * XREFs of Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ShouldPreferHighBpcInSdr@MonitorColorState@DxgMonitor@@QEBA_N_N0PEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     Feature_10bppForSdrNewMon__private_IsEnabledFallback
 */

__int64 Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_10bppForSdrNewMon__private_featureState & 0x10) != 0 )
  {
    return Feature_10bppForSdrNewMon__private_featureState & 1;
  }
  else
  {
    return Feature_10bppForSdrNewMon__private_IsEnabledFallback(
             (unsigned int)Feature_10bppForSdrNewMon__private_featureState,
             3);
  }
}
