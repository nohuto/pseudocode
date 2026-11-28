/*
 * XREFs of Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledFallback @ 0x1801247B8
 * Callers:
 *     Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageNoInline @ 0x180124784 (Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_descriptor);
}
