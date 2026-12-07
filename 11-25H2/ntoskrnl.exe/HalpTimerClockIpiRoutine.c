/*
 * XREFs of HalpTimerClockIpiRoutine
 * Callers:
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpScanForProfilingCorruption
 *     HalpTimerWatchdogResetCountdown
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 */

char __fastcall HalpTimerClockIpiRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  struct _KPRCB *CurrentPrcb; // rax
  _QWORD *v6; // rbx

  KeClockInterruptNotify(*(_QWORD *)(a1 + 136), *(_BYTE *)(*(_QWORD *)(a1 + 136) + 41LL), 2u, a4);
  CurrentPrcb = KeGetCurrentPrcb();
  if ( HalpWatchdogTimer && CurrentPrcb->ClockOwner )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
    {
      if ( (void (*)())off_140E00B20[0] == HalpTimerWatchdogResetCountdown )
      {
        HalpTimerWatchdogResetCountdown();
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)HalpTimerWatchdogResetCountdown);
      }
    }
    if ( HalpTimerWatchdogResetCount == -1 )
    {
      HalpTimerWatchdogTriggerSystemReset(0);
    }
  }
  if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 && (KeGetCurrentPrcb()->HalReserved[3] & 1) == 0 )
  {
    LODWORD(v4) = KeGetPcr()->Prcb.Number;
    v6 = (_QWORD *)(HalpCounterSetInfo + 24 * v4);
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6[2] >= 0x4C4B40uLL )
    {
      if ( (_QWORD *)*v6 != v6 )
      {
        guard_dispatch_icall_no_overrides(0LL, 0LL);
      }
      HalpScanForProfilingCorruption(v4);
      v6[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  return 1;
}
