/*
 * XREFs of Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x18018F0EC
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018EBB8 (BuildAppExecutionAliasCommandLine.c)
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
