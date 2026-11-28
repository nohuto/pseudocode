/*
 * XREFs of Feature_1366711611__private_IsEnabledDeviceUsageNoInline @ 0x14002FD04
 * Callers:
 *     PciPreScanBus @ 0x1400879C0 (PciPreScanBus.c)
 * Callees:
 *     Feature_1366711611__private_IsEnabledFallback @ 0x14002FD3C (Feature_1366711611__private_IsEnabledFallback.c)
 */

__int64 Feature_1366711611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1366711611__private_featureState & 0x10) != 0 )
    return Feature_1366711611__private_featureState & 1;
  else
    return Feature_1366711611__private_IsEnabledFallback((unsigned int)Feature_1366711611__private_featureState, 3LL);
}
