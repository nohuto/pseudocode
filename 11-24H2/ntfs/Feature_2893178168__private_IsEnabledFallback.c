/*
 * XREFs of Feature_2893178168__private_IsEnabledFallback @ 0x140046C5C
 * Callers:
 *     Feature_2893178168__private_IsEnabledDeviceUsageNoInline @ 0x140046C24 (Feature_2893178168__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2893178168__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2893178168__private_descriptor);
}
