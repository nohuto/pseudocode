/*
 * XREFs of Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageNoInline @ 0x180124784
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_featureState & 0x10) != 0 )
    return Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_featureState & 1;
  else
    return Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledFallback(
             (unsigned int)Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_featureState,
             3LL);
}
