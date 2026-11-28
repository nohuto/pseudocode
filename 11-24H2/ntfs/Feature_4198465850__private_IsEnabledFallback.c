/*
 * XREFs of Feature_4198465850__private_IsEnabledFallback @ 0x14004EDC4
 * Callers:
 *     Feature_4198465850__private_IsEnabledDeviceUsageNoInline @ 0x14004ED8C (Feature_4198465850__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4198465850__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4198465850__private_descriptor);
}
