/*
 * XREFs of Feature_512912699__private_IsEnabledFallback @ 0x14004E5E4
 * Callers:
 *     Feature_512912699__private_IsEnabledDeviceUsageNoInline @ 0x14004E5AC (Feature_512912699__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_512912699__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_512912699__private_descriptor);
}
