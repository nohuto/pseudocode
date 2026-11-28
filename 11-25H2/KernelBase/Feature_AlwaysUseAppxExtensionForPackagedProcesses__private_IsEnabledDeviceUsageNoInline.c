/*
 * XREFs of Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline @ 0x1801202B8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState & 0x10) != 0 )
    return Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState & 1;
  else
    return Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback(
             (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState,
             3LL);
}
