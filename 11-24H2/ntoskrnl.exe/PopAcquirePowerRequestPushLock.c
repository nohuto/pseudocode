/*
 * XREFs of PopAcquirePowerRequestPushLock
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopPowerRequestOverrideInitialize
 *     PopPowerRequestSpecialRequestSet
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 */

struct _KTHREAD *__fastcall PopAcquirePowerRequestPushLock(char a1)
{
  if ( a1 )
  {
    return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  }
  else
  {
    return (struct _KTHREAD *)PopAcquireRwLockShared(&PopPowerRequestLock);
  }
}
