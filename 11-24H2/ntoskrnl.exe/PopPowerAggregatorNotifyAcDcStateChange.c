/*
 * XREFs of PopPowerAggregatorNotifyAcDcStateChange
 * Callers:
 *     PopPowerSourceChangeCallback
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorEvaluateDozeTimers
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSmartSuspendMakePredictions
 */

void PopPowerAggregatorNotifyAcDcStateChange()
{
  PopAcquirePolicyLock();
  PopSmartSuspendMakePredictions(3);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorEvaluateDozeTimers();
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  PopReleasePolicyLock();
}
