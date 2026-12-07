/*
 * XREFs of Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback
 * Callers:
 *     Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_RemoveAutoElevationForShadowAdmin__private_descriptor,
           a4);
}
