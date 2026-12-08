/*
 * XREFs of PopPowerRequestNotifyMobileHotspotChanged
 * Callers:
 *     PopWnfMobileHotspotCallback
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerRequestNotifyMobileHotspotChanged(char a1)
{
  PopAcquirePowerRequestPushLock(1);
  if ( byte_140F0F3E1 != a1 )
  {
    byte_140F0F3E1 = a1;
    PopPowerRequestStatsNotifyScenarioStateChange(1, a1);
  }
  PopPowerRequestHandleExecutionEnablementUpdate();
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
