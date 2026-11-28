/*
 * XREFs of Feature_631659833__private_IsEnabledFallback @ 0x14019C1E8
 * Callers:
 *     Feature_631659833__private_IsEnabledDeviceUsageNoInline @ 0x14019C1B0 (Feature_631659833__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_631659833__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_631659833__private_descriptor);
}
