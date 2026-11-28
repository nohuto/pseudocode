/*
 * XREFs of Feature_1133667640__private_IsEnabledFallback @ 0x14000A228
 * Callers:
 *     Feature_1133667640__private_IsEnabledDeviceUsageNoInline @ 0x14000A1F0 (Feature_1133667640__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140007C2C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1133667640__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1133667640__private_descriptor);
}
