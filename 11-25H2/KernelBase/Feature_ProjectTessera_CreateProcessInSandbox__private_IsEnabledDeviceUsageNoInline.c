/*
 * XREFs of Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018AF94
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CC00C (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProjectTessera_CreateProcessInSandbox__private_featureState & 0x10) != 0 )
    return Feature_ProjectTessera_CreateProcessInSandbox__private_featureState & 1;
  else
    return Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback(
             (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_featureState,
             3LL);
}
