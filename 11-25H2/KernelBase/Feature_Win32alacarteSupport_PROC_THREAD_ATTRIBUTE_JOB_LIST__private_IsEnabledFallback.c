/*
 * XREFs of Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback @ 0x18018B008
 * Callers:
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018AFD8 (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInlin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_descriptor);
}
