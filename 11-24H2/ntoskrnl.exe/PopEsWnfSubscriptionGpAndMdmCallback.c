/*
 * XREFs of PopEsWnfSubscriptionGpAndMdmCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 PopEsWnfSubscriptionGpAndMdmCallback()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsWorkItemSchedule(2);
  PopReleaseRwLock(&PopEsLock);
  return 0LL;
}
