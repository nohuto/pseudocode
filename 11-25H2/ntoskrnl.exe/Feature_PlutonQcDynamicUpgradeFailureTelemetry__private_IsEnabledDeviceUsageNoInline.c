/*
 * XREFs of Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_IsEnabledFallback
 */

__int64 Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonQcDynamicUpgradeFailureTelemetry__private_featureState,
             3);
  }
}
