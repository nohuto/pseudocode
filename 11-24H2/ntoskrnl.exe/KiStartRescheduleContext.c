/*
 * XREFs of KiStartRescheduleContext
 * Callers:
 *     KeYieldExecution
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWaitReschedule
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     KiIsThreadStateControlledByProcessor
 *     KiUpdateVPBackingThreadPriority
 */

char __fastcall KiStartRescheduleContext(_KI_RESCHEDULE_CONTEXT *a1, _QWORD *a2, __int64 a3)
{
  char *v3; // r14
  unsigned __int64 v5; // rcx
  _KISOLATION_WIDTH v6; // ebx
  struct _KPRCB **v7; // r8
  unsigned int v8; // esi
  _KISOLATION_WIDTH v9; // ebp
  __int64 v10; // r11
  $481575FC553D42CEEECB8744D3D7E9EA *v11; // r15
  struct _KPRCB *v12; // r10
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  ULONG_PTR NextThread; // r13
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v16; // cl
  char v17; // r9
  unsigned __int8 v18; // dl
  unsigned __int8 v19; // cl
  _KPRCB *Prcb; // rax
  unsigned __int8 IdleState; // al
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 NonParkedSet; // rax
  unsigned int i; // edx
  char *v25; // r8
  $481575FC553D42CEEECB8744D3D7E9EA *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v30; // [rsp+20h] [rbp-68h] BYREF
  struct _KPRCB *v31; // [rsp+28h] [rbp-60h]
  __int64 v32; // [rsp+30h] [rbp-58h]
  char v33; // [rsp+90h] [rbp+8h]
  struct _KPRCB **v34; // [rsp+98h] [rbp+10h]
  __int64 v36; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v5 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v32 = *a2 & 1LL;
  v6 = (int)v32;
  v30 = v5;
  if ( (_DWORD)v32 )
  {
    v7 = (struct _KPRCB **)(*(_QWORD *)(v5 + 36440) + 8LL);
    v34 = v7;
    v8 = **(unsigned __int8 **)(v5 + 36440);
    v9 = KiIsolationWidthLogicalProcessor;
    if ( !**(_BYTE **)(v5 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v7 = (struct _KPRCB **)&v30;
    v8 = 1;
    v34 = (struct _KPRCB **)&v30;
    v9 = KiIsolationWidthLogicalProcessor;
  }
  v10 = v8;
  v11 = &a1->ProcessorEntries[0].32;
  v36 = v8;
  do
  {
    *(_OWORD *)&v11[-16].0 = 0LL;
    *(_OWORD *)&v11[-8].0 = 0LL;
    *(_QWORD *)&v11->0 = 0LL;
    *(_QWORD *)&v11[-4].0 = -1LL;
    v11[2].AllCompareThreadStateFlags = 63;
    v12 = *v7;
    *(_QWORD *)&v11[-16].0 = *v7;
    *(_QWORD *)&v11[-12].0 = 0LL;
    v31 = v12;
    SharedReadyQueue = v12->SharedReadyQueue;
    if ( SharedReadyQueue )
    {
      IdleState = v12->IdleState;
      if ( (IdleState & 0x10) == 0
        || ((SchedulerSubNode = v12->SchedulerSubNode, KiForceParkingConfiguration) && (IdleState & 0x20) != 0
          ? (NonParkedSet = ~SchedulerSubNode->ForceParkRequestSet)
          : (NonParkedSet = SchedulerSubNode->NonParkedSet),
            (NonParkedSet & SharedReadyQueue->Affinity) == 0) )
      {
        *(_QWORD *)&v11[-12].0 = v12->SharedReadyQueue;
      }
    }
    NextThread = (ULONG_PTR)v12->NextThread;
    *(_QWORD *)&v11[-8].0 = NextThread;
    if ( !NextThread )
    {
      NextThread = (ULONG_PTR)v12->CurrentThread;
      *(_QWORD *)&v11[-8].0 = NextThread;
    }
    if ( v12->NextThread == (_KTHREAD *)NextThread )
    {
      v11->AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = v11->AllCompareThreadStateFlags;
      if ( v12 == KeGetCurrentPrcb() )
      {
        v16 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v16 = AllCompareThreadStateFlags & 0xFB;
      }
      v11->AllCompareThreadStateFlags = v16;
    }
    v17 = 0;
    v33 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( NextThread != a3 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          goto LABEL_12;
        }
        v17 = 1;
        v33 = 1;
      }
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
      {
        if ( KiIsThreadStateControlledByProcessor((_KTHREAD *)NextThread, v12) )
        {
          KiUpdateVPBackingThreadPriority(NextThread, (__int64)v12, v28, 1);
          v12 = v31;
          v17 = v33;
          v10 = v36;
        }
        v7 = v34;
      }
      if ( v17 )
      {
        *(_QWORD *)(NextThread + 64) = 0LL;
      }
    }
LABEL_12:
    v18 = ((v12->IdleState & 1) == 0) | v11->AllCompareThreadStateFlags & 0xFE;
    v11->AllCompareThreadStateFlags = v18;
    v19 = v18 ^ (v18 ^ (v12->PriorityState->AllFields >> 6)) & 2;
    v11->AllCompareThreadStateFlags = v19;
    if ( ((v19 >> 1) & 1) > v9 )
    {
      v9 = (v19 >> 1) & 1;
    }
    ++v7;
    v11 += 20;
    v34 = v7;
    v36 = --v10;
  }
  while ( v10 );
  v5 = v30;
  v6 = (int)v32;
LABEL_16:
  a1->IsolationWidth = v6;
  a1->MaximumThreadIsolationWidth = v9;
  a1->ProcessorCount = v8;
  if ( v6 )
  {
    LOBYTE(Prcb) = *(_BYTE *)(*(_QWORD *)(v5 + 36440) + 1LL);
  }
  else
  {
    LOBYTE(Prcb) = 0;
  }
  a1->ScanStart = (unsigned __int8)Prcb;
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      Prcb = a1->ProcessorEntries[i].Prcb;
      v25 = (char *)a1 + 40 * i;
      if ( (_KTHREAD *)*((_QWORD *)v25 + 4) != Prcb->SmtIsolationThread )
      {
        v3 = v25 + 16;
        break;
      }
    }
    if ( v8 )
    {
      v26 = &a1->ProcessorEntries[0].32;
      v27 = v8;
      do
      {
        LOBYTE(Prcb) = (_BYTE)v26 - 32;
        if ( &v26[-16] != ($481575FC553D42CEEECB8744D3D7E9EA *)v3 )
        {
          *(_QWORD *)&v26[-8].0 = *((_QWORD *)v3 + 2);
          LOBYTE(Prcb) = v3[32] | 0x20;
          v26->AllCompareThreadStateFlags = (unsigned __int8)Prcb;
        }
        v26 += 20;
        --v27;
      }
      while ( v27 );
    }
  }
  return (char)Prcb;
}
