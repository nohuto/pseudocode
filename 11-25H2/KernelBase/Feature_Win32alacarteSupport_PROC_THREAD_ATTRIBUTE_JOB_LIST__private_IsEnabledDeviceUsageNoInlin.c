/*
 * XREFs of Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018AFD8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CC00C (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_featureState & 0x10) != 0 )
    return Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_featureState & 1;
  else
    return Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback(
             (unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_featureState,
             3LL);
}
