/*
 * XREFs of CmpCleanupTransactionState
 * Callers:
 *     CmKtmNotification
 *     CmObliterateRMTxArray
 *     CmpLazyCommitWorker
 *     CmpRunDownCmRM
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogCheckpoint
 *     CmpTransDereferenceTransaction
 *     CmpTransMgrFreeVolatileData
 *     CmpUnlockRegistry
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     LockRMLog
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall CmpCleanupTransactionState(__int64 a1, _QWORD *a2, int a3, char a4)
{
  _QWORD *v8; // rcx
  _QWORD **v9; // rax
  void *v10; // rcx
  __int64 v11; // rdx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistryExclusive();
  CmpTransMgrFreeVolatileData((ULONG_PTR)a2, a3);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  LOCK_TRANSACTION_LIST();
  v8 = (_QWORD *)*a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v9 = (_QWORD **)a2[1], *v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  v8[1] = v9;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  *((_DWORD *)a2 + 12) |= 0x10u;
  if ( a2[7] )
  {
    CmpTransDereferenceTransaction(a2[7]);
  }
  v10 = (void *)a2[9];
  if ( v10 )
  {
    ObDereferenceObjectDeferDelete(v10);
  }
  ExFreePoolWithTag(a2, 'rTMC');
  if ( a4 )
  {
    CmpLockRegistry();
    LockRMLog(a1);
    CmpLogCheckpoint(a1, v11, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 128));
    KeLeaveCriticalRegion();
    CmpUnlockRegistry();
  }
}
