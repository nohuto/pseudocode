/*
 * XREFs of Feature_3266732347__private_IsEnabledFallback @ 0x1400108C4
 * Callers:
 *     Feature_3266732347__private_IsEnabledDeviceUsageNoInline @ 0x14001088C (Feature_3266732347__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140007C2C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3266732347__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3266732347__private_descriptor);
}
