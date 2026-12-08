/*
 * XREFs of CmpWaitOnHiveWriteQueue
 * Callers:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFlushHive
 *     NtCompressKey
 * Callees:
 *     CmpTraceHiveFlushFinishWaitForActive
 *     CmpTraceHiveFlushStartWaitForActive
 *     CmpUnlockRegistry
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpWaitOnHiveWriteQueue(__int64 a1, ULONG_PTR a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  _KLOCK_ENTRY *v6; // rbx
  __int64 *v8; // rax
  _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  memset(&Object, 0, sizeof(Object));
  v10 = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v11 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = &Object;
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
  CmpTraceHiveFlushStartWaitForActive();
  v4 = KeAbPreAcquire(a2, 0LL);
  v6 = (_KLOCK_ENTRY *)v4;
  if ( v4 )
  {
    KeAbPreWait((char *)v4, v5);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  if ( v6 )
  {
    v8 = KeAbPreAcquire(a2, v6);
    KeAbPostReleaseEx(a2, (ULONG_PTR)v8);
  }
  CmpTraceHiveFlushFinishWaitForActive();
  return (unsigned int)v10;
}
