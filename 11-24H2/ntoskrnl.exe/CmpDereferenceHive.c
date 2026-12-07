/*
 * XREFs of CmpDereferenceHive
 * Callers:
 *     CmLoadAppKey
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDestroyHive
 *     CmpDoFlushAll
 *     CmpLateUnloadHiveWorker
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpQuitNextHive
 *     CmpUnblockHiveWrites
 *     CmpUnblockTwoHiveWrites
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockHashEntryByIndex
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpDeleteHive
 */

void __fastcall CmpDereferenceHive(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)a1);
  }
}
