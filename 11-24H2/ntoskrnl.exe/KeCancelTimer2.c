/*
 * XREFs of KeCancelTimer2
 * Callers:
 *     EtwpCoverageFlushPending
 *     EtwpDisableKernelTrace
 *     ExCancelTimer
 *     ExpPartitionDestroy
 *     ExpSetTimer2
 *     ExpSetTimerObject2
 *     ExpShutdownWorkerFactory
 *     ExStartStopWorkQueueProvider
 *     KiForceParkDutyCycleDpcCallback
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbySessionStop
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopDirectedDripsStartDisengageTimer
 *     PopDripsWatchdogStopTimer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopNetDisarmRefreshTimer
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopThermalEventTransitionEnableDeepSleep
 *     PopThermalUpdateTelemetryClientCount
 *     PopUpdatePdcSystemIdleState
 *     PpmCheckReInit
 * Callees:
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveTimer2
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 */

unsigned __int8 __fastcall KeCancelTimer2(__int64 a1)
{
  unsigned __int8 v1; // si
  unsigned int v2; // r15d
  __int64 v4; // rbx
  char v5; // r14
  unsigned __int8 CurrentIrql; // bp
  __int64 v7; // rdx

  v1 = 0;
  v2 = 0;
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v4 = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 1) & 0xA) == 0 )
      {
        goto LABEL_9;
      }
      v2 = 4;
    }
    v1 = 1;
LABEL_9:
    KiUpdateTimer2Flags(a1, v2, 2 * (v1 ^ 1u));
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  if ( v5 && v1 )
  {
    KiTraceCancelTimer2(a1, KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v4, KiWaitNever)));
  }
  return v1;
}
