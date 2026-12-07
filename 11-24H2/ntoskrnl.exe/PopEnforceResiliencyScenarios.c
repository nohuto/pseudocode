/*
 * XREFs of PopEnforceResiliencyScenarios
 * Callers:
 *     NtPowerInformation
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PopEnforceDeepSleep
 *     PopEnsureCoalescingWorkerWillRun
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

void __fastcall PopEnforceResiliencyScenarios(int *a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // ecx

  PopEnforceDeepSleep((unsigned int)a1[1]);
  PpmAcquireLock(&PopFxSystemLatencyLock, v2, v3);
  PoFxSendSystemLatencyUpdate();
  PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
  v4 = *a1;
  if ( *a1 )
  {
    if ( PopCurrentCoalescingSpindownTimeout )
    {
      return;
    }
    PopCoalescingState |= 2u;
    PopCoalescingEnforced = 1;
    PopEnforcedCoalescingSpindownTimeout = v4;
    goto LABEL_7;
  }
  if ( PopCurrentCoalescingSpindownTimeout && PopCoalescingEnforced )
  {
    PopCoalescingState &= ~2u;
    PopEnforcedCoalescingSpindownTimeout = 0;
    PopCoalescingEnforced = 0;
LABEL_7:
    PopEnsureCoalescingWorkerWillRun();
  }
}
