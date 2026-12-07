/*
 * XREFs of TtmIsEnabled
 * Callers:
 *     NtPowerInformation
 *     PopAdaptiveGetConsoleSessionState
 *     PopControlMonitor
 *     PopExecutePowerAction
 *     PopIssueActionRequest
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorHandleSystemTransitionEndIntent
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopPowerRequestCallbackDisplayRequired
 *     PopPowerRequestCreateUserModeRequest
 *     PopPowerRequestDelete
 *     PopPowerRequestInitialize
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopPowerSourceChangeCallback
 *     PopProcessSessionDisplayStateChange
 *     TtmDispatchApi
 *     TtmiInitQueues
 *     TtmiInitTerminals
 *     TtmpAcquireSessionById
 * Callees:
 *     PsIsCurrentThreadInServerSilo
 */

char TtmIsEnabled()
{
  char v0; // bl

  v0 = 1;
  if ( TtmpEnabled != 1 || PsIsCurrentThreadInServerSilo() )
  {
    return 0;
  }
  return v0;
}
