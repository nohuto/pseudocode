/*
 * XREFs of CmpGetNextActiveHive
 * Callers:
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmpAcceptBoot
 *     CmpBlockTwoHiveWrites
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoReconcileNextHive
 *     CmpFreeAllMemory
 *     CmpHandlePageFileOpenNotification
 *     CmpIsHiveAlreadyLoaded
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpTransMgrPrepare
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 * Callees:
 *     CmpLockHiveListShared
 *     CmpUnlockHiveList
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

__int64 *__fastcall CmpGetNextActiveHive(_EX_RUNDOWN_REF *a1)
{
  __int64 *v1; // rsi
  __int64 *v3; // rdi

  v1 = 0LL;
  v3 = &CmpHiveListHead;
  if ( a1 )
  {
    v3 = (__int64 *)&a1[201];
  }
  CmpLockHiveListShared();
  while ( 1 )
  {
    v3 = (__int64 *)*v3;
    if ( v3 == &CmpHiveListHead )
    {
      break;
    }
    v1 = v3 - 201;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v3 + 4) )
    {
      break;
    }
    v1 = 0LL;
  }
  CmpUnlockHiveList();
  if ( a1 )
  {
    ExReleaseRundownProtection_0(a1 + 205);
  }
  return v1;
}
