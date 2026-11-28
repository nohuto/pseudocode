/*
 * XREFs of Feature_2379990329__private_IsEnabledFallback @ 0x140194180
 * Callers:
 *     Feature_2379990329__private_IsEnabledDeviceUsageNoInline @ 0x140194148 (Feature_2379990329__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2379990329__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2379990329__private_descriptor);
}
