/*
 * XREFs of PopHandleNextState
 * Callers:
 *     PopInvokeStateHandlerTargetProcessor
 *     PopIssueNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlEnlightenProcessor
 *     HvlNotifyLongSpinWait
 *     KdPowerTransition
 *     KeDisableInterrupts
 *     KeFlushCurrentTbImmediately
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeQueryPerformanceCounter
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreProcessorSpecificFeatures
 *     KeResumeClockTimer
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveProcessorSpecificFeatures
 *     KeSuspendClockTimer
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     PopFxNotifySystemStateTransition
 *     PopRestoreHiberContext
 *     PopSstDiagInitializeResumeTimer
 *     PpmResetPerfEngineForProcessor
 */

void __fastcall PopHandleNextState(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int64 v8; // rbx
  struct _KPRCB *v9; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  int v13; // r14d
  _QWORD *v14; // rdx
  unsigned __int8 CurrentIrql; // bl
  __int64 v16; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  v6 = 0;
  while ( *(_DWORD *)(a1 + 56) == *(_DWORD *)a2 )
  {
    if ( (++v6 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v6);
    }
    else
    {
      _mm_pause();
    }
  }
  v7 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)a2 = v7;
  if ( v7 == 13 )
  {
    KeResumeClockTimer(a1);
    PpmResetPerfEngineForProcessor(CurrentPrcb, 0);
    if ( *(_BYTE *)(a2 + 4) )
    {
      v9 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v9->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v11 = *SchedulerAssist;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v9);
        }
      }
      _enable();
    }
    v8 = *(unsigned __int8 *)(a2 + 7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
  }
  else
  {
    switch ( v7 )
    {
      case 2:
        PopFxNotifySystemStateTransition(CurrentPrcb, 1, dword_140F0C36C);
        break;
      case 3:
        KeSaveIptStateBeforeProcessorGoesOffline();
        *(_BYTE *)(a2 + 5) = 0;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          *(_BYTE *)(a2 + 5) = (int)KeSaveExtendedAndSupervisorState(
                                      (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL,
                                      a2 + 8) >= 0;
        }
        KeSaveProcessorSpecificFeatures((unsigned __int64 *)(a2 + 112));
        *(_QWORD *)(a2 + 128) = KeGetPcr();
        break;
      case 4:
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        *(_BYTE *)(a2 + 7) = CurrentIrql;
        *(_BYTE *)(a2 + 4) = KeDisableInterrupts();
        KeSuspendClockTimer(v16);
        break;
      case 5:
        if ( KeGetCurrentThread()->ApcState.Process != PsInitialSystemProcess )
        {
          *(_BYTE *)(a2 + 6) = 1;
          KeForceAttachProcess(PsInitialSystemProcess, (_OWORD *)(a2 + 64), 1);
        }
        break;
      case 6:
        if ( (PopSimulate & 0x800000) != 0 && *(_QWORD *)(a1 + 8) )
        {
          PoResumeFromHibernate = 1;
          *(_DWORD *)(a2 + 120) = 0;
        }
        else
        {
          if ( !CurrentPrcb->Number && !*(_QWORD *)(a1 + 8) )
          {
            KdPowerTransition(4);
          }
          v13 = guard_dispatch_icall_no_overrides(
                  *(_QWORD *)(*(_QWORD *)a1 + 16LL),
                  *(_QWORD *)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(unsigned int *)(a1 + 48),
                  a1 + 60);
          if ( !CurrentPrcb->Number )
          {
            if ( !PoResumeFromHibernate )
            {
              KdPowerTransition(1);
            }
            if ( !CurrentPrcb->Number )
            {
              PopSstDiagInitializeResumeTimer();
              if ( !CurrentPrcb->Number )
              {
                qword_140F0CA80 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F07990;
              }
            }
          }
          *(_DWORD *)(a2 + 120) = v13;
        }
        break;
      case 7:
        HvlEnlightenProcessor(1);
        break;
      case 8:
        KeRestoreProcessorSpecificFeatures((unsigned __int64 *)(a2 + 112));
        break;
      case 9:
        PopRestoreHiberContext(*(_QWORD *)(a1 + 24));
        break;
      case 10:
        KeFlushCurrentTbImmediately();
        __wbinvd();
        break;
      case 11:
        if ( *(_BYTE *)(a2 + 6) )
        {
          KeForceDetachProcess((volatile _KAFFINITY_EX *)(a2 + 64), 1);
          *(_BYTE *)(a2 + 6) = 0;
        }
        break;
      case 12:
        v14 = *(_QWORD **)(a1 + 32);
        if ( *v14 )
        {
          guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 40), v14[1], *(unsigned __int8 *)(a1 + 44));
        }
        break;
      case 14:
        PopFxNotifySystemStateTransition(CurrentPrcb, 0, dword_140F0C36C);
        break;
      case 15:
        if ( *(_BYTE *)(a2 + 5) )
        {
          KeRestoreExtendedAndSupervisorState(a2 + 8);
        }
        KeRestoreIptStateAfterProcessorComesOnline();
        PpmResetPerfEngineForProcessor(CurrentPrcb, 1);
        break;
      default:
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
}
