/*
 * XREFs of Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback @ 0x180190474
 * Callers:
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x180190444 (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_EnableRunningHostedAppsWithAEA__private_descriptor);
}
