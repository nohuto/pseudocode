/*
 * XREFs of Feature_2703646010__private_IsEnabledFallback @ 0x140031FF0
 * Callers:
 *     Feature_2703646010__private_IsEnabledDeviceUsageNoInline @ 0x140031FB8 (Feature_2703646010__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140020C70 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2703646010__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2703646010__private_descriptor);
}
