/*
 * XREFs of PopCoalescingSetActiveState
 * Callers:
 *     PopCoalescingCallbackWorker
 * Callees:
 *     KeCancelTimer
 *     PopCheckResiliencyScenarios
 *     PopCoalescingSetTimer
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTraceIoCoalescingOn
 *     PopUpdateDiskIdleTimeoutSetting
 */

void __fastcall PopCoalescingSetActiveState(char a1)
{
  int v1; // ebx
  int v2; // ecx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = 0;
  if ( a1 )
  {
    v2 = PopDppeCoalescingSpindownTimeout;
    if ( PopCoalescingEnforced )
    {
      v2 = PopEnforcedCoalescingSpindownTimeout;
    }
    PopCoalescingState |= 1u;
    PopCoalescingLastFlushTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopCurrentCoalescingSpindownTimeout = v2;
    PopCoalescingSetTimer();
    PopUpdateDiskIdleTimeoutSetting();
    LOBYTE(v1) = PopCoalescingEnforced == 0;
    PopDiagTraceIoCoalescingOn(v4, v3, v5, v1);
  }
  else
  {
    PopCoalescingState &= ~1u;
    PopCurrentCoalescingSpindownTimeout = 0;
    KeCancelTimer(&PopCoalescingTimer);
    PopCheckResiliencyScenarios();
    PopUpdateDiskIdleTimeoutSetting();
    PopDiagTraceIoCoalescingOff();
  }
}
