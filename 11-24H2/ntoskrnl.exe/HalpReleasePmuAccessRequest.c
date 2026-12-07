/*
 * XREFs of HalpReleasePmuAccessRequest
 * Callers:
 *     HalAllocateHardwareCounters
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterPeriodicWorkItem
 * Callees:
 *     <none>
 */

__int64 HalpReleasePmuAccessRequest()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_140FC2E88, 0, 1);
}
