/*
 * XREFs of Feature_1673495866__private_IsEnabledFallback @ 0x140059B14
 * Callers:
 *     Feature_1673495866__private_IsEnabledDeviceUsageNoInline @ 0x140059ADC (Feature_1673495866__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1673495866__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1673495866__private_descriptor);
}
