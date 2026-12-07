/*
 * XREFs of PopPowerRequestHandleExecutionEnablementUpdate
 * Callers:
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopUpdatePdcSystemIdleState
 *     PopWnfAudioCallback
 * Callees:
 *     PopPowerRequestEvaluateExecutionRequiredStatus
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 */

void PopPowerRequestHandleExecutionEnablementUpdate()
{
  int v0; // r9d

  if ( PopPowerRequestEvaluateExecutionRequiredStatus() )
  {
    PopPowerRequestUnrevokeRequests(v0);
  }
  else
  {
    PopPowerRequestRevokeRequests(v0, 0);
  }
}
