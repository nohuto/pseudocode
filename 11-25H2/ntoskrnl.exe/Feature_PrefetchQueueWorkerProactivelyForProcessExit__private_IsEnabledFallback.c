/*
 * XREFs of Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledFallback
 * Callers:
 *     Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledFallback(
        __int64 a1,
        __int64 a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_descriptor);
}
