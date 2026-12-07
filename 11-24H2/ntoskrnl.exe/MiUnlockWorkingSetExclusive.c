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

void __fastcall MiUnlockWorkingSetExclusive(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v3; // r12
  int v4; // ecx
  _SLIST_ENTRY *v5; // r15
  _DWORD **v6; // r14
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *v8; // rcx
  PSLIST_ENTRY v9; // rdi
  int v10; // ebp
  _DWORD *v11; // r14
  __int64 v12; // rdi
  _DWORD *v13; // rbx
  _SLIST_ENTRY *Next; // rbx
  unsigned __int64 *p_IdealProcessorAssignmentBlock; // rbp
  _SLIST_ENTRY *v16; // rbx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 184);
  v5 = 0LL;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v6 = (_DWORD **)&unk_140E388C0;
  }
  else
  {
    v6 = (_DWORD **)(a1 + 192);
  }
  if ( (v4 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v8 = (_SLIST_HEADER *)&Process[2].ActiveProcessors[4].StaticBitmap[1];
      if ( LOWORD(v8->Alignment) )
      {
        v9 = RtlpInterlockedFlushSList(v8);
        if ( v9 )
        {
          p_IdealProcessorAssignmentBlock = (unsigned __int64 *)&Process[1].IdealProcessorAssignmentBlock;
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
  MiCheckProcessShadow(a1, 2LL);
  v11 = *v6;
  v12 = 3LL;
  v13 = v11 + 16;
  do
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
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
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *v11 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *v11 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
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
  if ( !v10 && (*(_DWORD *)(a1 + 188) & 3) != 0 )
  {
    if ( (_BYTE)v3 == 17 )
    {
      MiLockWorkingSetSharedAtDpc(a1);
      MiUnlockWorkingSetShared(a1, 17LL);
    }
    else
    {
      MiLockWorkingSetShared(a1);
      MiUnlockWorkingSetShared(a1, (unsigned __int8)v3);
    }
  }
}
