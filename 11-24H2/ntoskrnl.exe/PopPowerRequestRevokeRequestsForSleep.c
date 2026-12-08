/*
 * XREFs of PopPowerRequestRevokeRequestsForSleep
 * Callers:
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

__int64 PopPowerRequestRevokeRequestsForSleep()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  PopPowerRequestRevokeRequests(10, 1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
