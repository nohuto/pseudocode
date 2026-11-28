/*
 * XREFs of Feature_2379990329__private_IsEnabledFallback @ 0x140193F70
 * Callers:
 *     Feature_2379990329__private_IsEnabledDeviceUsageNoInline @ 0x140193F38 (Feature_2379990329__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2379990329__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2379990329__private_descriptor);
}
