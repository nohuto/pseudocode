/*
 * XREFs of PopPowerAggregatorDisengageAggressiveStandbyActions
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 * Callees:
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

void PopPowerAggregatorDisengageAggressiveStandbyActions()
{
  PopAcquirePolicyLock();
  PopNetStandbyStateMask &= ~2u;
  if ( _InterlockedExchangeAdd(&PopNetGracePeriodState, 0) == 2 )
  {
    PopQueueWorkItem((__int64)&unk_140F089A8, DelayedWorkQueue);
  }
  PopNetStandbyStateMask &= ~0x80u;
  if ( _InterlockedExchangeAdd(&PopNetGracePeriodState, 0) == 2 )
  {
    PopQueueWorkItem((__int64)&unk_140F089A8, DelayedWorkQueue);
  }
  PopAggressiveStandbyAppliedActions = 0;
  PopIdleWakeSkippingEnabled = 0;
  PopReleasePolicyLock();
}
