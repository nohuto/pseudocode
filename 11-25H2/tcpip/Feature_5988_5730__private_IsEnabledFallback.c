/*
 * XREFs of Feature_5988_5730__private_IsEnabledFallback @ 0x14013D1B8
 * Callers:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_5988_5730__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_5988_5730__private_descriptor);
}
