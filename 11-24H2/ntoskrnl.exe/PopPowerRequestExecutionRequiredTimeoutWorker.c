/*
 * XREFs of PopPowerRequestExecutionRequiredTimeoutWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopOkayToQueueNextWorkItem
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopReleaseRwLock
 */

__int64 PopPowerRequestExecutionRequiredTimeoutWorker()
{
  PopAcquirePowerRequestPushLock(1);
  PopPowerRequestHandleExecutionEnablementUpdate();
  PopOkayToQueueNextWorkItem((__int64)&unk_140F0F1E8);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
