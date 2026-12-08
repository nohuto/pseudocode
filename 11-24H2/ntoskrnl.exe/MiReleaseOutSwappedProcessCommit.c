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
  BOOL v7; // r15d
  unsigned __int64 v8; // r13
  __int64 i; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // al
  unsigned int EntireFlags; // ecx
  void **p_CommitReleaseContext; // [rsp+30h] [rbp-58h]
  unsigned __int8 v16; // [rsp+93h] [rbp+Bh]
  unsigned __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h]
  unsigned __int64 *p_ReleasedCommitDebt; // [rsp+A8h] [rbp+20h]

  v17 = 0LL;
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
  v18 = v4;
  Pool = MiAllocatePool(0x40uLL, 0x38uLL, 1917020493);
  if ( !Pool )
  {
    goto LABEL_24;
  }
  v6 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  a1->Vm.Instance.Flags.u2 = HIBYTE(a1->Vm.Instance.Flags.EntireFlags) | 0x30;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v6);
  if ( dword_140FC6250 != 1 )
  {
    v7 = 0;
    v8 = 0LL;
    if ( *(_DWORD *)(v4 + 1204) != -1 )
    {
      v7 = SmStoreExistsForProcess((__int64)a1);
    }
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    for ( i = (__int64)MiGetFirstVad((__int64)a1); ; i = MiGetNextVad(v11) )
    {
      v11 = i;
      if ( !i )
      {
        break;
      }
      MiLockVad((__int64)CurrentThread, i);
      if ( MiIsVadEligibleForCommitRelease(v11) )
      {
        v10 = MiCheckCommitReleaseFromVad(v18, (__int64)a1, (__int64)&a1->Vm, v11, v7, Pool + 4);
        MiUnlockVad((__int64)CurrentThread, v11);
        v8 += v10;
      }
      else
      {
        MiUnlockVad((__int64)CurrentThread, v11);
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
    v2 = v8;
    _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
    if ( !v7 )
    {
      goto LABEL_17;
    }
    SmQueryStoreCommitUsage(a1, &v17);
    v12 = ((v17 & 0xFFF) != 0) + (v17 >> 12);
    v17 = v12;
    if ( v8 > v12 )
    {
      v2 = v8 - v12;
LABEL_17:
      if ( v2 )
      {
        MiReturnCommit(v18, v2, 0);
      }
      goto LABEL_19;
    }
    v2 = 0LL;
  }
LABEL_19:
  v13 = MiLockWorkingSetExclusive((__int64)&a1->Vm);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  if ( v2 )
  {
    v16 = HIBYTE(EntireFlags) & 0xCF | 0x20;
    *p_ReleasedCommitDebt = v2;
    *p_CommitReleaseContext = Pool;
    Pool = 0LL;
  }
  else
  {
    v16 = HIBYTE(EntireFlags) & 0xCF;
  }
  a1->Vm.Instance.Flags.u2 = v16;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v13);
  MiLogOutswappedProcessCommitRelease((__int64)a1, v2);
LABEL_24:
  KeForceDetachProcess(0LL, 0);
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
}
