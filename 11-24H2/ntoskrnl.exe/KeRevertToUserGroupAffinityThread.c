/*
 * XREFs of KeRevertToUserGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfilingEnhanced
 *     Amd64InitializeUncoreProfilingOriginal
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkerThread
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpQueryCapsuleCapabilities
 *     HalpTimerStallExecutionProcessor
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpUncorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeMaskInterrupt
 *     KeRevertToUserAffinityThread
 *     KeRevertToUserAffinityThreadEx
 *     KiComputeNumaCosts
 *     KiConnectInterrupt
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDeregisterNmiSxCallback
 *     KiDisconnectInterruptCommon
 *     KiDynamicProcessorInitialization
 *     KiInitMachineDependent
 *     KiInterruptDispatchCommon
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PnpCallAddDevice
 *     PnpGetRelatedTargetDevice
 *     PnpReplacePartitionUnit
 *     PnpSendIrp
 *     PpmClearSimulatedIdle
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __stdcall KeRevertToUserGroupAffinityThread(PGROUP_AFFINITY PreviousAffinity)
{
  __int64 v1; // rdx
  char *UserAffinity; // r14
  PGROUP_AFFINITY v4; // r15
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int v9; // ebx
  unsigned int UserIdealProcessor; // r9d
  __int64 v11; // rbx
  char v12; // di
  unsigned __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  UserAffinity = 0LL;
  v4 = 0LL;
  KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 8) == 0
    || PreviousAffinity->Reserved[0] | (unsigned __int16)(PreviousAffinity->Reserved[1] | PreviousAffinity->Reserved[2]) )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !PreviousAffinity->Mask )
  {
    Next = CurrentThread->SystemAffinityTokenListHead.Next;
    if ( Next )
    {
      UserAffinity = (char *)Next[3].Next;
      BYTE2(Next[2].Next) = BYTE3(Next[2].Next) & 2;
    }
    goto LABEL_8;
  }
  if ( PreviousAffinity->Group < KeActiveProcessors.Count )
  {
    v13 = KeActiveProcessors.Bitmap[PreviousAffinity->Group];
    v14 = (v13 & PreviousAffinity->Mask) == 0;
    PreviousAffinity->Mask &= v13;
    if ( !v14 )
    {
      v4 = PreviousAffinity;
LABEL_8:
      v9 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v9 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v9);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( UserAffinity || v4 )
      {
        UserIdealProcessor = 2048;
      }
      else
      {
        UserAffinity = (char *)CurrentThread->UserAffinity;
        UserIdealProcessor = CurrentThread->UserIdealProcessor;
        CurrentThread->MiscFlags &= ~8u;
      }
      v15 = 0LL;
      KiSetSystemAffinityThread(CurrentPrcb, UserAffinity, (__int64 *)v4, UserIdealProcessor, &v15);
      v11 = v15;
      v12 = 0;
      if ( v15 )
      {
        v15 = *(_QWORD *)v15;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, v11 - 216, (struct _SINGLE_LIST_ENTRY *)&v15, 0LL);
          v11 = v15;
          ++v12;
          if ( v15 )
          {
            v15 = *(_QWORD *)v15;
          }
          if ( (v12 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( v11 );
      }
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch(CurrentPrcb);
      return;
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  __writecr8(CurrentIrql);
}
