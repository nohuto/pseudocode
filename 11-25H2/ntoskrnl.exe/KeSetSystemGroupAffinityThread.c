/*
 * XREFs of KeSetSystemGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfilingEnhanced
 *     Amd64InitializeUncoreProfilingOriginal
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpQueryCapsuleCapabilities
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpCorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeSetSystemAffinityThreadEx
 *     KiAcquireInterruptConnectLock
 *     KiComputeNumaCosts
 *     KiConnectInterrupt
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDisconnectInterruptCommon
 *     KiDynamicProcessorInitialization
 *     KiInterruptDispatchCommon
 *     KiSetSystemAffinityThreadToProcessor
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PnpReplacePartitionUnit
 *     PnpSetDeviceAffinityThread
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PpmClearSimulatedIdle
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeFirstGroupAffinityEx
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCpuPartitionCheckAffinitization
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __stdcall KeSetSystemGroupAffinityThread(PGROUP_AFFINITY Affinity, PGROUP_AFFINITY PreviousAffinity)
{
  __int64 Group; // r8
  char v5; // r12
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *CurrentPrcb; // rsi
  char v8; // bp
  unsigned int v9; // ebx
  __int64 CurrentThread; // rdi
  int v11; // eax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  unsigned __int16 *v14; // r8
  unsigned __int16 i; // cx
  unsigned __int64 v16; // rdx
  _GROUP_AFFINITY v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v17 = 0LL;
  Group = Affinity->Group;
  if ( (unsigned __int16)Group < (unsigned __int16)KeActiveProcessors
    && (*((_QWORD *)&KeActiveProcessors + Group + 1) & Affinity->Mask) != 0
    && !(Affinity->Reserved[0] | (unsigned __int16)(Affinity->Reserved[1] | Affinity->Reserved[2])) )
  {
    v5 = 1;
    Affinity->Mask &= *((_QWORD *)&KeActiveProcessors + Affinity->Group + 1);
  }
  else
  {
    v5 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 0;
  v9 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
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
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v11 = *(_DWORD *)(CurrentThread + 116);
  if ( (v11 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v11 | 8;
    goto LABEL_15;
  }
  v13 = *(_QWORD *)(CurrentThread + 1104);
  if ( v13 )
  {
    switch ( *(_BYTE *)(v13 + 18) )
    {
      case 0:
        goto LABEL_45;
      case 1:
        KeFirstGroupAffinityEx((__int64)&v17, *(unsigned __int16 **)(CurrentThread + 576));
        break;
      case 2:
LABEL_45:
        if ( v5 )
        {
          *(_BYTE *)(v13 + 18) = 1;
          v18 = 0LL;
          goto LABEL_16;
        }
        break;
    }
  }
  else
  {
    v14 = *(unsigned __int16 **)(CurrentThread + 576);
    for ( i = 0; i < *v14; ++i )
    {
      v16 = *(_QWORD *)&v14[4 * i + 4];
      if ( v16 )
      {
        v17.Group = i;
        v17.Mask = v16;
        break;
      }
    }
  }
LABEL_15:
  v12 = 0LL;
  v18 = 0LL;
  if ( v5 )
  {
LABEL_16:
    KiSetSystemAffinityThread(CurrentPrcb, 0LL, (__int64 *)Affinity, 0x800u, &v18);
    v12 = (__int64 *)v18;
    goto LABEL_17;
  }
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_17:
  if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(CurrentThread, *(struct _KAFFINITY_EX **)(CurrentThread + 576), 1u, 0);
  }
  if ( v12 )
  {
    v18 = *v12;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v12 - 27), &v18, 0LL);
      v12 = (__int64 *)v18;
      ++v8;
      if ( v18 )
      {
        v18 = *(_QWORD *)v18;
      }
      if ( (v8 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v12 );
  }
  KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
  KiCheckForThreadDispatch(CurrentPrcb);
  if ( PreviousAffinity )
  {
    *PreviousAffinity = v17;
  }
  KeGetCurrentIrql();
}
