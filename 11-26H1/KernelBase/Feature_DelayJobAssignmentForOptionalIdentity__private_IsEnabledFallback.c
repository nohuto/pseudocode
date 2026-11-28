/*
 * XREFs of Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback @ 0x18018F0D8
 * Callers:
 *     Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline @ 0x18018F0A4 (Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DelayJobAssignmentForOptionalIdentity__private_descriptor);
}
