/*
 * XREFs of MiRemoveVad
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiPreparePlaceholderVadReplacement
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MiCaptureDeleteHierarchy
 *     MiClearVadBits
 *     MiDereferenceVad
 *     MiGetNextVad
 *     MiGetPreviousVad
 *     MiInsertVad
 *     MiIsVadLargePrivate
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiReturnPageTablePageCommitment
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     RtlAvlRemoveNode
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

_BOOL8 __fastcall MiRemoveVad(unsigned __int64 a1, int a2, ULONG_PTR a3)
{
  struct _KTHREAD *CurrentThread; // r8
  unsigned __int64 Process; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // r13
  unsigned __int8 v12; // r13
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r15
  _BOOL8 result; // rax
  int v17; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 PreviousVad; // [rsp+48h] [rbp-50h]
  unsigned __int64 NextVad; // [rsp+50h] [rbp-48h]
  struct _KTHREAD *v20; // [rsp+58h] [rbp-40h]
  char v21; // [rsp+A8h] [rbp+10h]
  char v22; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v17 = 0;
  v20 = CurrentThread;
  Process = (unsigned __int64)CurrentThread->ApcState.Process;
  if ( a2 )
  {
    v8 = (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12;
    v9 = ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF;
    PreviousVad = MiGetPreviousVad((unsigned __int64 *)a1);
    NextVad = MiGetNextVad(a1);
  }
  else
  {
    v8 = 0LL;
    PreviousVad = 0LL;
    v9 = 0LL;
    NextVad = 0LL;
  }
  v22 = 2;
  --*(_QWORD *)(Process + 1384);
  --CurrentThread->SpecialApcDisable;
  v10 = KeAbPreAcquire(Process + 608, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 608), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 608), (char *)v10, Process + 608);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  if ( a2 )
  {
    v22 = 3;
    v12 = MiLockWorkingSetShared(Process + 1024);
    MiCaptureDeleteHierarchy(v8, v9, v12, (__int64)&v17);
  }
  else
  {
    v12 = 17;
  }
  v21 = MiLockVadTree(v22);
  RtlAvlRemoveNode((unsigned __int64 *)(Process + 1368), a1);
  if ( *(_QWORD *)(Process + 1376) == a1 )
  {
    *(_QWORD *)(Process + 1376) = *(_QWORD *)(Process + 1368);
  }
  *(_QWORD *)(a1 + 16) = -2LL;
  MiDereferenceVad(a1);
  MiUnlockVadTree(v22, v21);
  if ( a2 )
  {
    LOBYTE(v13) = v12;
    MiUnlockWorkingSetShared(Process + 1024, v13);
    v14 = NextVad;
    v15 = PreviousVad;
    if ( !a3 )
    {
      MiClearVadBits(v8, v9, PreviousVad, NextVad);
    }
    if ( ((v8 ^ v9) & 0xFFFFFFE00000LL) != 0 || v17 )
    {
      MiReturnPageTablePageCommitment(v8, v9, Process, v15, v14, a1, &v17);
    }
    if ( a3 )
    {
      MiInsertVad(a3, Process, 2);
    }
  }
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)v20, Process);
  result = MiIsVadLargePrivate(a1);
  if ( result )
  {
    --*(_DWORD *)(Process + 1500);
  }
  return result;
}
