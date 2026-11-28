/*
 * XREFs of Feature_3480459576__private_IsEnabledFallback @ 0x14000CCE0
 * Callers:
 *     Feature_3480459576__private_IsEnabledDeviceUsageNoInline @ 0x14000CCA8 (Feature_3480459576__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140007C2C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3480459576__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3480459576__private_descriptor);
}
