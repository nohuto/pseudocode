/*
 * XREFs of PopCheckResiliencyScenarios
 * Callers:
 *     PdcPoResiliencyClient
 *     PopCoalescingPowerSettingCallback
 *     PopCoalescingSetActiveState
 *     PopDeepSleepPowerSettingCallback
 *     PopPdcIdleResiliencyCallback
 *     PopPowerRequestCallbackExecutionRequired
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepEnabled
 *     PopDeepSleepSetDisengageReason
 *     PopEnsureCoalescingWorkerWillRun
 *     PpmAcquireLock
 *     PpmGetDeepSleepPlatformStateIndex
 *     PpmReleaseLock
 */

void PopCheckResiliencyScenarios()
{
  char v0; // si
  char v1; // bl
  char v2; // di
  bool v3; // al
  char v4; // r8
  __int64 v5; // rdx
  int v6; // r8d

  v0 = PopCurrentCoalescingSpindownTimeout != 0;
  if ( !PopDeepSleepEnforced && !PopCoalescingEnforced )
  {
    v1 = 1;
    if ( byte_140F0D314 )
    {
      v2 = PopPdcIdleResiliency;
      if ( PopDeepSleepEnabled() )
      {
        if ( v2 )
        {
          PpmDripsStateIndex = PpmGetDeepSleepPlatformStateIndex();
        }
        else
        {
          PpmDripsStateIndex = -1;
        }
      }
    }
    else
    {
      v2 = 0;
    }
    v3 = PopDeepSleepEnabled();
    if ( !v4 || !PopDppeCoalescingSpindownTimeout )
    {
      v1 = 0;
    }
    if ( v2 && v3 )
    {
      PopDeepSleepClearDisengageReason(0);
    }
    else
    {
      PopDeepSleepSetDisengageReason(0);
      if ( byte_140F0D314 && !PopDeepSleepEnabled() )
      {
        PpmAcquireLock(&PopFxSystemLatencyLock, v5, v6);
        if ( PopIdleResiliencyIsEngagedWithoutDeepSleep != v2 )
        {
          PopIdleResiliencyIsEngagedWithoutDeepSleep = v2;
          PoFxSendSystemLatencyUpdate();
        }
        PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
      }
    }
    if ( v1 != v0 )
    {
      PopCoalescingState = (2 * v1) | PopCoalescingState & 0xFD;
      PopEnsureCoalescingWorkerWillRun();
    }
  }
}
