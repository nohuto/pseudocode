/*
 * XREFs of Feature_Partition_Manager_Passthrough__private_IsEnabledFallback @ 0x140006FAC
 * Callers:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140007C2C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Partition_Manager_Passthrough__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
