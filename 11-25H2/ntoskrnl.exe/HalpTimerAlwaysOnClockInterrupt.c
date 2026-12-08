/*
 * XREFs of HalpTimerAlwaysOnClockInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpScanForProfilingCorruptionInternal
 *     HalpTimerClockInterruptWork
 *     HalpTimerGetInternalData
 *     HalpTimerSwitchToNormalClock
 *     HalpTimerWatchdogResetCountdown
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 *     KeQueryPerformanceCounter
 *     RtlGetInterruptTimePrecise
 */

char __fastcall HalpTimerAlwaysOnClockInterrupt(__int64 a1)
{
  __int64 v1; // rsi
  _KTRAP_FRAME *v2; // rdi
  unsigned __int8 PreviousIrql; // si
  __int64 InternalData; // rax
  __int64 v5; // rbx
  unsigned int Number; // eax
  char v7; // r8
  char v8; // r8
  _QWORD *v9; // rdi
  __int64 QuadPart; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_KTRAP_FRAME **)(a1 + 136);
  PreviousIrql = v2->PreviousIrql;
  InternalData = HalpTimerGetInternalData(HalpAlwaysOnTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  v5 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u) + 1) & 0xF);
  *((_QWORD *)&HalpClockTickLog + v5) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  Number = KeGetPcr()->Prcb.Number;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = 0;
  *((_DWORD *)&HalpClockTickLog + 2 * v5 + 2) = Number;
  *((_DWORD *)&HalpClockTickLog + 2 * v5 + 3) = KiClockTimerOwner;
  v7 = KeGetCurrentPrcb()->PendingTickFlags & 1;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v7;
  v8 = KeGetCurrentPrcb()->PendingTickFlags & 2 | v7;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v8;
  if ( KeGetCurrentPrcb()->ClockOwner )
  {
    v8 |= 4u;
  }
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v8 | 8;
  if ( (KeGetCurrentPrcb()->PendingTickFlags & 2) != 0 )
  {
    HalpTimerSwitchToNormalClock(1);
    KeClockInterruptNotify(v2, PreviousIrql, 1u);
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
      if ( KeGetCurrentPrcb()->ClockOwner && HalpWatchdogTimer )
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
        v9 = (_QWORD *)(HalpCounterSetInfo + 24 * v1);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v9[2] >= 0x4C4B40uLL )
        {
          if ( (_QWORD *)*v9 != v9 )
          {
            guard_dispatch_icall_no_overrides(0LL, 0LL);
          }
          QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
          HalpScanForProfilingCorruptionInternal(0, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(1, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(100, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(101, v1, QuadPart);
          v9[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
    }
  }
  return 1;
}
