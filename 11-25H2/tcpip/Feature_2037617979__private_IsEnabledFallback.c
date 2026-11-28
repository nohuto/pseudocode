/*
 * XREFs of Feature_2037617979__private_IsEnabledFallback @ 0x1401615D8
 * Callers:
 *     Feature_2037617979__private_IsEnabledDeviceUsageNoInline @ 0x1401615A0 (Feature_2037617979__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2037617979__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2037617979__private_descriptor);
}
