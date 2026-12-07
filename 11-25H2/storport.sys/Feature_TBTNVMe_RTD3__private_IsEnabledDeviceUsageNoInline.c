/*
 * XREFs of Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidAdapterStartDevice
 *     RaidInitializeAdapter
 *     StorPortExtendedFunction
 * Callees:
 *     Feature_TBTNVMe_RTD3__private_IsEnabledFallback
 */

__int64 Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TBTNVMe_RTD3__private_featureState & 0x10) != 0 )
  {
    return Feature_TBTNVMe_RTD3__private_featureState & 1;
  }
  else
  {
    return Feature_TBTNVMe_RTD3__private_IsEnabledFallback((unsigned int)Feature_TBTNVMe_RTD3__private_featureState, 3);
  }
}
