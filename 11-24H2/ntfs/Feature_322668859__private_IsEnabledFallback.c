/*
 * XREFs of Feature_322668859__private_IsEnabledFallback @ 0x1400439B0
 * Callers:
 *     Feature_322668859__private_IsEnabledDeviceUsageNoInline @ 0x14003F2A0 (Feature_322668859__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_322668859__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_322668859__private_descriptor);
}
