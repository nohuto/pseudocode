/*
 * XREFs of LfsFlushToLsnPriv @ 0x1401F9AE0
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1401F78A0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     LfsWriteLfsRestart @ 0x1401F9D9C (LfsWriteLfsRestart.c)
 * Callees:
 *     LfsFlushLfcbOnNewStack @ 0x14002BC90 (LfsFlushLfcbOnNewStack.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  __int64 *v8; // rax
  struct _ERESOURCE *v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  KPRIORITY v13; // r14d
  _QWORD *i; // rax
  _QWORD *v15; // rcx
  struct _ERESOURCE *v16; // rcx
  struct _KEVENT *v17; // rcx
  __int128 v18; // [rsp+30h] [rbp-58h] BYREF
  _BYTE Event[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]

  v20 = 0LL;
  v6 = a2;
  v18 = 0LL;
  memset(Event, 0, sizeof(Event));
  if ( !a3 )
  {
    v8 = *(__int64 **)(a1 + 200);
    if ( a2 > *v8 )
      v6 = *v8;
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  v9 = *(struct _ERESOURCE **)(a1 + 456);
  *(_QWORD *)&Event[24] = v6;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v9);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v11 = *(_QWORD *)(a1 + 288);
    else
      v11 = *(_QWORD *)(a1 + 280);
    v12 = *(_QWORD *)(a1 + 456);
    if ( v6 <= v11 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 120));
      return;
    }
    if ( !*(_DWORD *)(v12 + 176) )
      break;
    for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472); i = (_QWORD *)*i )
    {
      if ( i[5] > v6 )
        break;
    }
    v15 = (_QWORD *)i[1];
    if ( (_QWORD *)*v15 != i )
      __fastfail(3u);
    *((_QWORD *)&v18 + 1) = i[1];
    *(_QWORD *)&v18 = i;
    *v15 = &v18;
    i[1] = &v18;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 464));
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
    KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
    v16 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v16, 1u);
    else
      ExAcquireResourceSharedLite(v16, 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
    {
      v17 = *(struct _KEVENT **)(a1 + 608);
      if ( v17 )
        KeSetEvent(v17, 0, 0);
    }
  }
  *(_DWORD *)(v12 + 176) = 1;
  *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
  v13 = KeSetPriorityThread(KeGetCurrentThread(), 16);
  PsEnterPriorityRegion();
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  LfsFlushLfcbOnNewStack(a1, v6, a3, a4);
  PsLeavePriorityRegion();
  if ( v13 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v13);
}
