/*
 * XREFs of MiUnlockWorkingSetExclusive
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiBuildForkPte
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCommitExistingVad
 *     MiCreateCloneChain
 *     MiDeleteCloneZombies
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiDuplicateCloneLeaf
 *     MiFastTrimWorkingSet
 *     MiFinishHoldingDirtyFaults
 *     MiFreedUnusedPfnPagesDpc
 *     MiGetNextPageTablePte
 *     MiHandleForkTransitionPte
 *     MiInsertInSystemSpace
 *     MiLockDownWorkingSet
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSystemAddressValid
 *     MiMapUserLargePages
 *     MiMapWithLargePages
 *     MiOutSwapWorkingSet
 *     MiPerformVadSplitting
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseFaultState
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseWalkLocks
 *     MiRemoveFromSystemSpace
 *     MiRotateComplete
 *     MiSetTrimWhileAgingState
 *     MiSoftFaultMappedView
 *     MiUnlockFaultWorkingSet
 *     MiUnlockStealVm
 *     MiUnlockSystemVa
 *     MiUserFault
 *     MiWaitForRotateToComplete
 *     MmAccessFault
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 *     MmStealTopLevelPage
 * Callees:
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckProcessShadow
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockWorkingSetShared
 *     RtlAvlRemoveNode
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiUnlockWorkingSetExclusive(_MMSUPPORT_FULL *a1, unsigned __int8 a2)
{
  unsigned __int64 v3; // r12
  unsigned int EntireFlags; // ecx
  _SLIST_ENTRY *v5; // r15
  _MMSUPPORT_SHARED *p_Shared; // r14
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *v8; // rcx
  PSLIST_ENTRY v9; // rdi
  int v10; // ebp
  _DWORD *WorkingSetLockArray; // r14
  __int64 v12; // rdi
  _DWORD *v13; // rbx
  _SLIST_ENTRY *Next; // rbx
  struct _LIST_ENTRY *p_IdealProcessorAssignmentBlock; // rbp
  _SLIST_ENTRY *v16; // rbx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2;
  EntireFlags = a1->Instance.Flags.EntireFlags;
  v5 = 0LL;
  if ( (a1->Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_Shared = (_MMSUPPORT_SHARED *)&unk_140E388C0;
  }
  else
  {
    p_Shared = &a1->Shared;
  }
  if ( (EntireFlags & 0xF) == 0 )
  {
    if ( a1->Instance.VmWorkingSetList )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v8 = (_SLIST_HEADER *)&Process[2].ActiveProcessors[4].StaticBitmap[1];
      if ( LOWORD(v8->Alignment) )
      {
        v9 = RtlpInterlockedFlushSList(v8);
        if ( v9 )
        {
          p_IdealProcessorAssignmentBlock = (struct _LIST_ENTRY *)&Process[1].IdealProcessorAssignmentBlock;
          do
          {
            v16 = v9 - 5;
            v9 = v9->Next;
            RtlAvlRemoveNode(p_IdealProcessorAssignmentBlock, (__int64)v16);
            v16->Next = v5;
            v5 = v16;
          }
          while ( v9 );
        }
      }
    }
  }
  v10 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000;
  MiCheckProcessShadow((__int64)a1, 2);
  WorkingSetLockArray = p_Shared->WorkingSetLockArray;
  v12 = 3LL;
  v13 = WorkingSetLockArray + 16;
  do
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v13 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v13, retaddr);
    }
    v13 += 16;
    --v12;
  }
  while ( v12 );
  if ( (_BYTE)v3 == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *WorkingSetLockArray = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(WorkingSetLockArray, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *WorkingSetLockArray = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(WorkingSetLockArray, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(v3);
  }
  if ( v5 )
  {
    do
    {
      Next = v5->Next;
      ExFreePoolWithTag(v5, 0);
      v5 = Next;
    }
    while ( Next );
  }
  if ( !v10 && (a1->Instance.InterlockedFlags & 3) != 0 )
  {
    if ( (_BYTE)v3 == 17 )
    {
      MiLockWorkingSetSharedAtDpc((__int64)a1);
      MiUnlockWorkingSetShared((__int64)a1, 0x11u);
    }
    else
    {
      MiLockWorkingSetShared((_KPROCESS *)a1);
      MiUnlockWorkingSetShared((__int64)a1, v3);
    }
  }
}
