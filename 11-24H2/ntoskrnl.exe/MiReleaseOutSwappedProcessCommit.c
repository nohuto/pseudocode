/*
 * XREFs of MiReleaseOutSwappedProcessCommit
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     ExFreePoolWithTag
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MiAllocatePool
 *     MiCheckCommitReleaseFromVad
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLockWorkingSetExclusive
 *     MiLogOutswappedProcessCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     SmQueryStoreCommitUsage
 *     SmStoreExistsForProcess
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

void __fastcall MiReleaseOutSwappedProcessCommit(struct _EPROCESS *a1)
{
  unsigned __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // r12
  __int64 v4; // rbp
  _QWORD *Pool; // r14
  unsigned __int8 v6; // al
  __int64 v7; // rbp
  BOOL v8; // r15d
  unsigned __int64 v9; // r13
  __int64 i; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // al
  unsigned int EntireFlags; // ecx
  void **p_CommitReleaseContext; // [rsp+30h] [rbp-58h]
  unsigned __int8 v17; // [rsp+93h] [rbp+Bh]
  unsigned __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h]
  unsigned __int64 *p_ReleasedCommitDebt; // [rsp+A8h] [rbp+20h]

  v18 = 0LL;
  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  v2 = 1LL;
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
  v4 = *((_QWORD *)qword_140E30108 + a1->Vm.Instance.PartitionId);
  v19 = v4;
  Pool = MiAllocatePool(0x40uLL, 0x38uLL, 1917020493);
  if ( !Pool )
  {
    goto LABEL_25;
  }
  v6 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  a1->Vm.Instance.Flags.u2 = HIBYTE(a1->Vm.Instance.Flags.EntireFlags) | 0x30;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v6);
  if ( dword_140FC6250 != 1 )
  {
    v8 = 0;
    v9 = 0LL;
    if ( *(_DWORD *)(v4 + 1204) != -1 )
    {
      v8 = SmStoreExistsForProcess((__int64)a1);
    }
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    for ( i = (__int64)MiGetFirstVad((__int64)a1); ; i = MiGetNextVad(v12) )
    {
      v12 = i;
      if ( !i )
      {
        break;
      }
      MiLockVad((__int64)CurrentThread, i);
      if ( MiIsVadEligibleForCommitRelease(v12) )
      {
        v11 = MiCheckCommitReleaseFromVad(v19, (__int64)a1, (__int64)&a1->Vm, v12, v8, Pool + 4);
        MiUnlockVad((__int64)CurrentThread, v12);
        v9 += v11;
      }
      else
      {
        MiUnlockVad((__int64)CurrentThread, v12);
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
    v2 = v9;
    _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
    v7 = Pool[4];
    if ( v8 )
    {
      SmQueryStoreCommitUsage(a1, &v18);
      v13 = ((v18 & 0xFFF) != 0) + (v18 >> 12);
      v18 = v13;
      if ( v9 <= v13 )
      {
        v2 = 0LL;
        goto LABEL_20;
      }
      v2 = v9 - v13;
    }
    if ( v2 )
    {
      MiReturnCommit(v19, v2, 0);
    }
    goto LABEL_20;
  }
  v7 = 0LL;
LABEL_20:
  v14 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  if ( v2 )
  {
    v17 = HIBYTE(EntireFlags) & 0xCF | 0x20;
    *p_ReleasedCommitDebt = v2;
    *p_CommitReleaseContext = Pool;
    Pool = 0LL;
  }
  else
  {
    v17 = HIBYTE(EntireFlags) & 0xCF;
  }
  a1->Vm.Instance.Flags.u2 = v17;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v14);
  MiLogOutswappedProcessCommitRelease((__int64)a1, v2, v7);
LABEL_25:
  KeForceDetachProcess(0LL, 0);
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
}
