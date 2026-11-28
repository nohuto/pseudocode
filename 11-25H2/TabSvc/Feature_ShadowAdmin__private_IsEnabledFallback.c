/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledFallback @ 0x1800374CC
 * Callers:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x18003749C (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Feature_ShadowAdmin__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2);
}
