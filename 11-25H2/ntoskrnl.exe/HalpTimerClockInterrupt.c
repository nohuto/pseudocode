/*
 * XREFs of HalpTimerClockInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvTimerAcknowledgeInterrupt
 *     HalpScanForProfilingCorruption
 *     HalpTimerClockInterruptWork
 *     HalpTimerWatchdogResetCountdown
 *     HalpTimerWatchdogTriggerSystemReset
 *     HalpVpptAcknowledgeInterrupt
 *     KeClockInterruptNotify
 *     RtlGetInterruptTimePrecise
 */

char __fastcall HalpTimerClockInterrupt(__int64 a1)
{
  _KTRAP_FRAME *v1; // rdi
  unsigned __int8 PreviousIrql; // si
  __int64 v3; // rax
  void (__fastcall *v4)(__int64); // rdx
  char *v5; // rbx
  char v6; // cl
  char v7; // al
  struct _KPRCB *CurrentPrcb; // rax
  _QWORD *v10; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_KTRAP_FRAME **)(a1 + 136);
  PreviousIrql = v1->PreviousIrql;
  if ( (*(_DWORD *)(HalpClockTimer + 224) & 0x10000) != 0 )
  {
    v3 = *(_QWORD *)(HalpClockTimer + 72) + *(_DWORD *)(HalpClockTimer + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    v3 = *(_QWORD *)(HalpClockTimer + 72);
  }
  v4 = *(void (__fastcall **)(__int64))(HalpClockTimer + 120);
  if ( (char *)v4 == (char *)HalpHvTimerAcknowledgeInterrupt )
  {
    HalpHvTimerAcknowledgeInterrupt(v3);
  }
  else if ( v4 == HalpVpptAcknowledgeInterrupt )
  {
    HalpVpptAcknowledgeInterrupt(v3);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v3);
  }
  v5 = (char *)&HalpClockTickLog
     + 24 * (((unsigned __int8)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u) + 1) & 0xF);
  *(_QWORD *)v5 = RtlGetInterruptTimePrecise(&PerformanceCounter);
  *((_DWORD *)v5 + 2) = KeGetPcr()->Prcb.Number;
  *((_DWORD *)v5 + 3) = KiClockTimerOwner;
  v5[16] = 0;
  v6 = KeGetCurrentPrcb()->PendingTickFlags & 1;
  v5[16] = v6;
  v7 = v6 | KeGetCurrentPrcb()->PendingTickFlags & 2;
  v5[16] = v7;
  if ( KeGetCurrentPrcb()->ClockOwner )
  {
    v5[16] = v7 | 4;
  }
  if ( (KeGetCurrentPrcb()->PendingTickFlags & 1) != 0 )
  {
    KeClockInterruptNotify(v1, PreviousIrql, 0);
    if ( KeGetCurrentPrcb()->ClockOwner )
    {
      if ( *(_DWORD *)(HalpClockTimer + 60) - SharedUserData.InterruptTime.LowPart > 0x47868C00 )
      {
        BYTE1(HalpClockWorkUnion) = 1;
        *(_DWORD *)(HalpClockTimer + 60) = SharedUserData.InterruptTime.LowPart + 1200000000;
      }
      if ( HalpClockWorkUnion )
      {
        HalpTimerClockInterruptWork();
      }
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
        LODWORD(v1) = KeGetPcr()->Prcb.Number;
        v10 = (_QWORD *)(HalpCounterSetInfo + 24LL * (_QWORD)v1);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v10[2] >= 0x4C4B40uLL )
        {
          if ( (_QWORD *)*v10 != v10 )
          {
            guard_dispatch_icall_no_overrides(0LL, 0LL);
          }
          HalpScanForProfilingCorruption((unsigned int)v1);
          v10[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
    }
  }
  return 1;
}
