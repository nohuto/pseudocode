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
  char *UserAffinity; // r14
  PGROUP_AFFINITY v3; // r15
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int v8; // ebx
  unsigned int UserIdealProcessor; // r9d
  __int64 v10; // rbx
  char v11; // di
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  UserAffinity = 0LL;
  v3 = 0LL;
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
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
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
      v3 = PreviousAffinity;
LABEL_8:
      v8 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( UserAffinity || v3 )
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
      KiSetSystemAffinityThread(CurrentPrcb, UserAffinity, (__int64 *)v3, UserIdealProcessor, &v15);
      v10 = v15;
      v11 = 0;
      if ( v15 )
      {
        v15 = *(_QWORD *)v15;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, v10 - 216, (struct _SINGLE_LIST_ENTRY *)&v15, 0LL);
          v10 = v15;
          ++v11;
          if ( v15 )
          {
            v15 = *(_QWORD *)v15;
          }
          if ( (v11 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( v10 );
      }
      KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      LOBYTE(v12) = CurrentIrql;
      KiCheckForThreadDispatch(CurrentPrcb, v12);
      return;
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}
