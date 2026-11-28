/*
 * XREFs of Feature_3970669883__private_IsEnabledFallback @ 0x140013D28
 * Callers:
 *     Feature_3970669883__private_IsEnabledDeviceUsageNoInline @ 0x140013CF0 (Feature_3970669883__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140012D28 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3970669883__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3970669883__private_descriptor);
}
