/*
 * XREFs of PopReleasePowerRequestPushLock
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 * Callees:
 *     PopReleaseRwLock
 */

__int64 PopReleasePowerRequestPushLock()
{
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
