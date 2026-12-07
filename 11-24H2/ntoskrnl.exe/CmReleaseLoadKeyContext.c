/*
 * XREFs of CmReleaseLoadKeyContext
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

void __fastcall CmReleaseLoadKeyContext(ULONG_PTR BugCheckParameter2, int a2)
{
  if ( a2 < 0 )
  {
    LOCK_HIVE_LOAD();
    CmpLockRegistry();
    if ( *(_BYTE *)(*(_QWORD *)(BugCheckParameter2 + 32) + 2944LL) == 1 )
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter2);
      CmpDoQueueLateUnloadWorker(*(_QWORD *)(BugCheckParameter2 + 32));
    }
    else
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter2);
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
  }
  else
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
    CmpUnlockRegistry();
  }
}
