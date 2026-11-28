/*
 * XREFs of Feature_3970669883__private_IsEnabledFallback @ 0x140013C14
 * Callers:
 *     Feature_3970669883__private_IsEnabledDeviceUsageNoInline @ 0x140013BDC (Feature_3970669883__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14001328C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3970669883__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3970669883__private_descriptor);
}
