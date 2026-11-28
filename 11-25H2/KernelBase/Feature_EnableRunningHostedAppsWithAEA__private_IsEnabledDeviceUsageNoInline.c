/*
 * XREFs of Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x180190444
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018FE8C (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     <none>
 */

__int64 Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EnableRunningHostedAppsWithAEA__private_featureState & 0x10) != 0 )
    return Feature_EnableRunningHostedAppsWithAEA__private_featureState & 1;
  else
    return Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledFallback(
             (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_featureState,
             3LL);
}
