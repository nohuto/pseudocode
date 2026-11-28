/*
 * XREFs of Feature_3840386363__private_IsEnabledFallback @ 0x140197C78
 * Callers:
 *     Feature_3840386363__private_IsEnabledDeviceUsageNoInline @ 0x140197C40 (Feature_3840386363__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3840386363__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3840386363__private_descriptor);
}
