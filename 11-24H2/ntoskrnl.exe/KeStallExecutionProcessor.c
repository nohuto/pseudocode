/*
 * XREFs of KeStallExecutionProcessor
 * Callers:
 *     AccelpWaitForCompletionBusySpin
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     ExpWaitForBootDevices
 *     HalpApicStartProcessor
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptWaitForProcessorStartUp
 *     HalpNmiReboot
 *     HalpPowerWriteResetCommand
 *     HalpTimerInitializeClock
 *     HalpTimerMeasureFrequencies
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerTestHypervisorTimer
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 *     HdlspBugCheckProcessing
 *     HsaGetPageFault
 *     HvlPrepareForRootCrashdump
 *     InbvPortPutByte
 *     IoWriteCrashDump
 *     IpmiLibpDelay
 *     IvtInitializeIommu
 *     IvtUpdateGlobalCommand
 *     KcsanValidateAddress
 *     KeBugCheck2
 *     KeFreezeExecution
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiMcheckAlternateReturn
 *     PpmIdleSelectStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpHvCounterQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerStallExecutionProcessor
 *     KeStallWhileFrozen
 */

void __stdcall KeStallExecutionProcessor(ULONG MicroSeconds)
{
  __int64 v2; // rdi
  __int64 InternalData; // rax
  __int64 (__fastcall *v4)(__int64, __int64); // rdx
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 Counter; // rax
  unsigned __int64 v9; // r11
  signed __int64 v10; // rax
  int v11; // r10d
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  signed __int64 v15; // rcx
  signed __int32 v16[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( HalpTimerProcessorsFrozen )
  {
    v2 = HalpAlwaysOnCounter;
    if ( HalpAlwaysOnCounter )
    {
      if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
      {
        InternalData = HalpTimerGetInternalData(HalpAlwaysOnCounter);
        v4 = *(__int64 (__fastcall **)(__int64, __int64))(v2 + 112);
        if ( v4 == HalpHvCounterQueryCounter )
        {
          HalpHvCounterQueryCounter(InternalData, (__int64)v4);
        }
        else
        {
          guard_dispatch_icall_no_overrides(InternalData);
        }
      }
      else
      {
        do
        {
          v5 = *(_QWORD *)(v2 + 208);
          do
          {
            v6 = *(_QWORD *)(v2 + 200);
            v7 = HalpTimerGetInternalData(v2);
            if ( *(__int64 (**)(__int64))(v2 + 112) == HalpHpetQueryCounter )
            {
              Counter = HalpHpetQueryCounter(v7);
            }
            else
            {
              Counter = guard_dispatch_icall_no_overrides(v7);
            }
            v9 = Counter;
            _InterlockedOr(v16, 0);
            v10 = *(_QWORD *)(v2 + 200);
          }
          while ( v6 != v10 );
        }
        while ( v5 != *(_QWORD *)(v2 + 208) );
        v11 = *(_DWORD *)(v2 + 220);
        v12 = v6 ^ v9;
        if ( _bittest64((const __int64 *)&v12, (unsigned __int8)(v11 - 1)) )
        {
          v13 = -1LL;
          if ( v11 != 64 )
          {
            v13 = (1LL << v11) - 1;
          }
          v14 = v6 & v13;
          v15 = (v9 | v6 ^ v14) + (1LL << v11);
          if ( v9 >= v14 )
          {
            v15 = v9 | v6 ^ v14;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v15, v10);
        }
      }
    }
    KeStallWhileFrozen(MicroSeconds);
  }
  HalpTimerStallExecutionProcessor(HalpStallCounter, 10 * MicroSeconds, 1);
}
