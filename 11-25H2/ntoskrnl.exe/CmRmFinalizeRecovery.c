/*
 * XREFs of CmRmFinalizeRecovery
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpTransDereferenceTransaction
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrRollback
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     ObfDereferenceObject
 *     ZwClose
 */

__int64 __fastcall CmRmFinalizeRecovery(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  v8 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  LOCK_TRANSACTION_LIST();
  v2 = (_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = v2;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    CmpTransMgrRollback((__int64)v3, &v8);
    CmpAttachToRegistryProcess(&ApcState);
    CmpTransMgrFreeVolatileData((ULONG_PTR)v3, 8);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v3[7] )
    {
      CmpTransDereferenceTransaction(v3[7]);
    }
    v5 = (void *)v3[9];
    if ( v5 )
    {
      ObfDereferenceObject(v5);
    }
    v6 = (void *)v3[10];
    if ( v6 )
    {
      ZwClose(v6);
    }
    ExFreePoolWithTag(v3, 'rTMC');
    LOCK_TRANSACTION_LIST();
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
