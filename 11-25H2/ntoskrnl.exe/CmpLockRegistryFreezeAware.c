/*
 * XREFs of CmpLockRegistryFreezeAware
 * Callers:
 *     CmLoadAppKey
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDoFlushNextHive
 *     CmpFlushHive
 *     CmpLateUnloadHiveWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpStartRMLogs
 *     CmpTryToRundownHive
 *     CmRestoreKey
 *     ExpWatchProductTypeWork
 *     NtFlushKey
 * Callees:
 *     CmpLockFreezeQueue
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpUnLockFreezeQueue
 *     CmpUnlockRegistry
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpLockRegistryFreezeAware(char a1)
{
  __int128 v3; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a1 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  while ( CmpFreezeThawState == 1 )
  {
    KeResetEvent(&Event);
    CmpLockFreezeQueue();
    if ( *(__int64 **)qword_140EF73E8 != &CmpFreezeThawWaitListHead )
    {
      __fastfail(3u);
    }
    *((_QWORD *)&v3 + 1) = qword_140EF73E8;
    *(_QWORD *)&v3 = &CmpFreezeThawWaitListHead;
    *(_QWORD *)qword_140EF73E8 = &v3;
    qword_140EF73E8 = (__int64)&v3;
    CmpUnLockFreezeQueue();
    CmpUnlockRegistry();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( a1 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
  }
  return 0LL;
}
