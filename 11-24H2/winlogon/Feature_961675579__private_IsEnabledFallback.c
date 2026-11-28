/*
 * XREFs of Feature_961675579__private_IsEnabledFallback @ 0x1400A275C
 * Callers:
 *     Feature_961675579__private_IsEnabledDeviceUsageNoInline @ 0x1400A272C (Feature_961675579__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_961675579__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_961675579__private_descriptor);
}
