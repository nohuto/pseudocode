/*
 * XREFs of Feature_3528882490__private_IsEnabledFallback @ 0x14004587C
 * Callers:
 *     Feature_3528882490__private_IsEnabledDeviceUsageNoInline @ 0x140045844 (Feature_3528882490__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3528882490__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3528882490__private_descriptor);
}
