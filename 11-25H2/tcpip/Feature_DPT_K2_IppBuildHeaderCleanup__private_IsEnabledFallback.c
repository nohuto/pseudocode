/*
 * XREFs of Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback @ 0x14013DA78
 * Callers:
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14013DA40 (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DPT_K2_IppBuildHeaderCleanup__private_descriptor);
}
