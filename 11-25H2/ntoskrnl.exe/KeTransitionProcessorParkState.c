/*
 * XREFs of KeTransitionProcessorParkState
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     PpmParkReportForceParkChange
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 * Callees:
 *     EtwTraceParkTransition
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiNotifyAvailableCpusChangeCpuPartition
 *     KiParkCurrentProcessor
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiUnparkCurrentProcessor
 *     KiUpdateSystemAvailableCpuState
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KeTransitionProcessorParkState(struct _KPRCB *a1, int a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  unsigned __int64 GroupSetMember; // rbx
  int v6; // r13d
  unsigned __int64 *p_ForceParkRequestSet; // r12
  unsigned __int8 IdleState; // al
  char v9; // r14
  char v10; // bl
  char v11; // di
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int64 v14; // rcx
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  PEX_SPIN_LOCK SpinLock; // [rsp+98h] [rbp+20h]

  SchedulerSubNode = a1->SchedulerSubNode;
  v15 = 0LL;
  GroupSetMember = a1->GroupSetMember;
  if ( (GroupSetMember & SchedulerSubNode->ParkRequestSet) != 0 )
  {
    if ( (GroupSetMember & SchedulerSubNode->SoftParkRequestSet) != 0 )
    {
      v6 = 2;
    }
    else
    {
      v6 = 3;
      if ( (GroupSetMember & SchedulerSubNode->ForceParkRequestSet) == 0 )
      {
        v6 = 1;
      }
    }
    p_ForceParkRequestSet = &SchedulerSubNode->ForceParkRequestSet;
  }
  else
  {
    v6 = 0;
    p_ForceParkRequestSet = &SchedulerSubNode->ForceParkRequestSet;
  }
  SpinLock = &SchedulerSubNode->ParkLock;
  ExAcquireSpinLockExclusiveAtDpcLevel(&SchedulerSubNode->ParkLock);
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, (unsigned __int64 *)&v15);
  if ( v6 != 3 )
  {
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        v14 = ~GroupSetMember;
        SchedulerSubNode->SoftParkRequestSet &= ~GroupSetMember;
        if ( !a2 )
        {
LABEL_39:
          SchedulerSubNode->ParkRequestSet &= v14;
          goto LABEL_7;
        }
LABEL_47:
        if ( a2 != 3 )
        {
          goto LABEL_7;
        }
        goto LABEL_53;
      }
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          SchedulerSubNode->ParkRequestSet &= ~GroupSetMember;
          goto LABEL_7;
        }
LABEL_53:
        *p_ForceParkRequestSet |= GroupSetMember;
        goto LABEL_7;
      }
    }
    else
    {
      SchedulerSubNode->ParkRequestSet |= GroupSetMember;
      if ( a2 != 2 )
      {
        goto LABEL_47;
      }
    }
LABEL_27:
    SchedulerSubNode->SoftParkRequestSet |= GroupSetMember;
    goto LABEL_7;
  }
  KiDisarmForceParkDutyCyclingIfNecessary((__int64)a1, 1);
  v14 = ~GroupSetMember;
  SchedulerSubNode->ForceParkRequestSet &= ~GroupSetMember;
  if ( !a2 )
  {
    goto LABEL_39;
  }
  if ( a2 == 2 )
  {
    goto LABEL_27;
  }
LABEL_7:
  IdleState = a1->IdleState;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v13 = IdleState & 0xF1 | 2;
        break;
      case 2:
        v13 = IdleState & 0xF1 | 6;
        break;
      case 3:
        a1->IdleState = IdleState & 0xF1 | 0xA;
        v10 = 0;
        goto LABEL_29;
      default:
        v9 = 0;
        a1->IdleState = IdleState;
        v10 = 0;
LABEL_12:
        v11 = 1;
        goto LABEL_13;
    }
    v9 = 0;
    a1->IdleState = v13;
    v10 = 0;
    if ( (v13 & 0x10) == 0 )
    {
LABEL_29:
      v9 = 1;
      KiParkCurrentProcessor(a1, (__int64)SchedulerSubNode, &v15, v6, a2, 0);
      goto LABEL_30;
    }
    if ( v6 != 3 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v12 = IdleState & 0xF1;
    v9 = 0;
    a1->IdleState = v12;
    v10 = 0;
    if ( (v12 & 0x10) == 0 )
    {
      goto LABEL_12;
    }
  }
  v10 = 1;
  KiUnparkCurrentProcessor((__int64)a1, (__int64)SchedulerSubNode, &v15, v6, a2);
LABEL_30:
  v11 = 0;
LABEL_13:
  if ( v15 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v15);
  }
  if ( v11 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  }
  if ( v6 == 3 || a2 == 3 )
  {
    _InterlockedIncrement64(&KiForceParkingSequence);
    KiUpdateSystemAvailableCpuState();
    KxAcquireSpinLock(&KiCpuPartitionAssignmentLock);
    KiNotifyAvailableCpusChangeCpuPartition((__int64)a1->CpuPartition);
    KxReleaseSpinLock((volatile signed __int64 *)&KiCpuPartitionAssignmentLock);
  }
  if ( !v9 && !v10 && (WORD2(xmmword_140FC7B50) & 0x2000) != 0 )
  {
    EtwTraceParkTransition((__int64)a1, a2, v6);
  }
}
