/*
 * XREFs of Feature_1366711611__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     Feature_1366711611__private_IsEnabledFallback
 */

__int64 Feature_1366711611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1366711611__private_featureState & 0x10) != 0 )
  {
    return Feature_1366711611__private_featureState & 1;
  }
  else
  {
    return Feature_1366711611__private_IsEnabledFallback((unsigned int)Feature_1366711611__private_featureState, 3);
  }
}
