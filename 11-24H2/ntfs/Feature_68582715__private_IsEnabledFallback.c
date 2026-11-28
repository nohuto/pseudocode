/*
 * XREFs of Feature_68582715__private_IsEnabledFallback @ 0x1400513C8
 * Callers:
 *     Feature_68582715__private_IsEnabledDeviceUsageNoInline @ 0x140051390 (Feature_68582715__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_68582715__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_68582715__private_descriptor);
}
