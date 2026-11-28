/*
 * XREFs of Feature_915290426__private_IsEnabledFallback @ 0x140043A04
 * Callers:
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x1400439CC (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_915290426__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_915290426__private_descriptor);
}
