/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledFallback @ 0x1801980D8
 * Callers:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1801980A4 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_ShadowAdmin__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_ShadowAdmin__private_descriptor);
}
