/*
 * XREFs of Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledFallback
 * Callers:
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_NTUSER_Compartment_MsgFilter__private_descriptor);
}
