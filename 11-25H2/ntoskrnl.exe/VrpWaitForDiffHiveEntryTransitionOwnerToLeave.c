/*
 * XREFs of VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callers:
 *     VrpLoadDifferencingHive
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     RtlInsertHeadCircularList
 *     VrpLockDiffHiveEntry
 *     VrpUnlockDiffHiveEntry
 */

char *__fastcall VrpWaitForDiffHiveEntryTransitionOwnerToLeave(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  _KLOCK_ENTRY *v4; // rbx
  _KEVENT v6[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  v6[0].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)KeGetCurrentThread();
  KeInitializeEvent(&v6[1], SynchronizationEvent, 0);
  v7 = 0LL;
  RtlInsertHeadCircularList((__int64 *)(a1 + 48), v6);
  VrpUnlockDiffHiveEntry(a1);
  v2 = KeAbPreAcquire(a1 + 40, 0LL);
  v4 = (_KLOCK_ENTRY *)v2;
  if ( v2 )
  {
    KeAbPreWait((char *)v2, v3);
  }
  KeWaitForSingleObject(&v6[1], Executive, 0, 0, 0LL);
  if ( v4 )
  {
    KeAbPreAcquire(a1 + 40, v4);
    KeAbPostReleaseEx(a1 + 40, (ULONG_PTR)v4);
  }
  return VrpLockDiffHiveEntry(a1);
}
