/*
 * XREFs of Feature_1722779960__private_IsEnabledFallback @ 0x1800226E0
 * Callers:
 *     Feature_1722779960__private_IsEnabledDeviceUsageNoInline @ 0x1800226A8 (Feature_1722779960__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x18002242C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1722779960__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&wil_details_featureDescriptors_a);
}
