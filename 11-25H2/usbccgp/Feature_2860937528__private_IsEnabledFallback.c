/*
 * XREFs of Feature_2860937528__private_IsEnabledFallback @ 0x1400129B4
 * Callers:
 *     Feature_2860937528__private_IsEnabledDeviceUsageNoInline @ 0x14001297C (Feature_2860937528__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14001328C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2860937528__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2860937528__private_descriptor);
}
