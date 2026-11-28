/*
 * XREFs of Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018A844
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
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
