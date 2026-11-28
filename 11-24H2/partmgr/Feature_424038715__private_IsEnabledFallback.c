/*
 * XREFs of Feature_424038715__private_IsEnabledFallback @ 0x140007ED4
 * Callers:
 *     Feature_424038715__private_IsEnabledDeviceUsageNoInline @ 0x140007E9C (Feature_424038715__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140007C2C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_424038715__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_424038715__private_descriptor);
}
