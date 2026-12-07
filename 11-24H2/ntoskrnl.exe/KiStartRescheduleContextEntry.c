/*
 * XREFs of ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 * Callers:
 *     KiAdjustRescheduleContextForProcessorAddition
 * Callees:
 *     KiIsThreadStateControlledByProcessor
 *     KiUpdateVPBackingThreadPriority
 */

void __fastcall KiStartRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KPRCB *a2,
        union _KISOLATION_UNIT_LOCK_HANDLE *a3,
        struct _KTHREAD *a4)
{
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  _KTHREAD *NextThread; // rsi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v9; // cl
  char v10; // bp
  unsigned __int8 v11; // dl
  unsigned __int8 IdleState; // al
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 NonParkedSet; // rax
  __int64 v15; // r8

  a1->Prcb = a2;
  a1->SharedReadyQueue = 0LL;
  SharedReadyQueue = a2->SharedReadyQueue;
  if ( SharedReadyQueue )
  {
    IdleState = a2->IdleState;
    if ( (IdleState & 0x10) == 0
      || ((SchedulerSubNode = a2->SchedulerSubNode, KiForceParkingConfiguration) && (IdleState & 0x20) != 0
        ? (NonParkedSet = ~SchedulerSubNode->ForceParkRequestSet)
        : (NonParkedSet = SchedulerSubNode->NonParkedSet),
          (NonParkedSet & SharedReadyQueue->Affinity) == 0) )
    {
      a1->SharedReadyQueue = a2->SharedReadyQueue;
    }
  }
  NextThread = a2->NextThread;
  a1->CompareThread = NextThread;
  if ( !NextThread )
  {
    NextThread = a2->CurrentThread;
    a1->CompareThread = NextThread;
  }
  if ( a2->NextThread == NextThread )
  {
    a1->AllCompareThreadStateFlags |= 4u;
  }
  else
  {
    AllCompareThreadStateFlags = a1->AllCompareThreadStateFlags;
    if ( a2 == KeGetCurrentPrcb() )
    {
      v9 = AllCompareThreadStateFlags | 4;
    }
    else
    {
      v9 = AllCompareThreadStateFlags & 0xFB;
    }
    a1->AllCompareThreadStateFlags = v9;
  }
  v10 = 0;
  if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
  {
    if ( NextThread != a4 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&NextThread->ThreadLock, 0LL) )
      {
        goto LABEL_9;
      }
      v10 = 1;
    }
    if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0
      && KiIsThreadStateControlledByProcessor((__int64)NextThread, (__int64)a2) )
    {
      KiUpdateVPBackingThreadPriority((ULONG_PTR)NextThread, (__int64)a2, v15, 1);
    }
    if ( v10 )
    {
      NextThread->ThreadLock = 0LL;
    }
  }
LABEL_9:
  v11 = ((a2->IdleState & 1) == 0) | a1->AllCompareThreadStateFlags & 0xFE;
  a1->AllCompareThreadStateFlags = v11;
  a1->AllCompareThreadStateFlags = v11 ^ (v11 ^ (a2->PriorityState->AllFields >> 6)) & 2;
}
