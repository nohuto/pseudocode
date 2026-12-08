/*
 * XREFs of MiReleaseCommitForResetPages
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeSetEvent
 *     LOCK_ADDRESS_SPACE
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLockWorkingSetExclusive
 *     MiLogResetPagesCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     MiWalkResetCommitPages
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiReleaseCommitForResetPages(struct _EPROCESS *a1)
{
  unsigned __int64 *p_ReleasedCommitDebt; // r15
  void **p_CommitReleaseContext; // rax
  struct _KTHREAD *CurrentThread; // rsi
  void *v5; // r14
  __int64 i; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int8 v9; // al
  _KEVENT *v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx

  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  if ( (a1->Vm.Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_ReleasedCommitDebt = (unsigned __int64 *)&unk_140E388C8;
    p_CommitReleaseContext = (void **)&unk_140E388E0;
  }
  else
  {
    p_ReleasedCommitDebt = &a1->Vm.Shared.ReleasedCommitDebt;
    p_CommitReleaseContext = &a1->Vm.Shared.CommitReleaseContext;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = *p_CommitReleaseContext;
  if ( (*((_DWORD *)*p_CommitReleaseContext + 12) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    for ( i = (__int64)MiGetFirstVad((__int64)a1); ; i = MiGetNextVad(v7) )
    {
      v7 = i;
      if ( !i )
      {
        break;
      }
      MiLockVad((__int64)CurrentThread, i);
      if ( MiIsVadEligibleForCommitRelease(v7) )
      {
        MiWalkResetCommitPages(v7);
      }
      MiUnlockVad((__int64)CurrentThread, v7);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
  }
  v8 = _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
  if ( v8 )
  {
    MiReturnCommit(*((_QWORD *)qword_140E30108 + a1->Vm.Instance.PartitionId), v8, 0);
  }
  v9 = MiLockWorkingSetExclusive(&a1->Vm);
  v10 = (_KEVENT *)*((_QWORD *)v5 + 5);
  *((_QWORD *)v5 + 5) = 0LL;
  v11 = *((_QWORD *)v5 + 4);
  if ( v11 <= v8 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = v11 - v8;
  }
  *((_QWORD *)v5 + 4) = v12;
  *p_ReleasedCommitDebt += v8;
  MiUnlockWorkingSetExclusive(&a1->Vm, v9);
  MiLogResetPagesCommitRelease();
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v10, 0, 0);
}
