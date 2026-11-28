/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledFallback @ 0x1400A8E30
 * Callers:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1400A8E00 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_ShadowAdmin__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_ShadowAdmin__private_descriptor);
}
