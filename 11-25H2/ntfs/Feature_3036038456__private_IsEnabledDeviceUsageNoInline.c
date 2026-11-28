/*
 * XREFs of Feature_3036038456__private_IsEnabledDeviceUsageNoInline @ 0x14004F3F4
 * Callers:
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 * Callees:
 *     Feature_3036038456__private_IsEnabledFallback @ 0x14004F42C (Feature_3036038456__private_IsEnabledFallback.c)
 */

__int64 Feature_3036038456__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3036038456__private_featureState & 0x10) != 0 )
    return Feature_3036038456__private_featureState & 1;
  else
    return Feature_3036038456__private_IsEnabledFallback((unsigned int)Feature_3036038456__private_featureState, 3LL);
}
