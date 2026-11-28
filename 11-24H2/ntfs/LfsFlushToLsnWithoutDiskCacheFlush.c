/*
 * XREFs of LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8834
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x14002BC90 (LfsFlushLfcbOnNewStack.c)
 */

__int64 __fastcall LfsFlushToLsnWithoutDiskCacheFlush(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  KPRIORITY v9; // r14d
  __int64 *v10; // rax
  struct _ERESOURCE **v11; // r13
  _QWORD *v12; // r12
  struct _ERESOURCE *v13; // rcx
  struct _ERESOURCE *v14; // rcx
  signed __int32 v15; // eax
  struct _KEVENT *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+30h] [rbp-98h]
  __int64 v21; // [rsp+38h] [rbp-90h]
  __int128 v22; // [rsp+58h] [rbp-70h] BYREF
  _BYTE Event[32]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v24; // [rsp+88h] [rbp-40h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-38h]
  PKTHREAD v26; // [rsp+98h] [rbp-30h]
  char v27; // [rsp+D0h] [rbp+8h]

  v7 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  if ( a4 )
    *a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(a1 + 24);
  v21 = v8;
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 428) & 0x400) != 0 )
    {
      v12 = (_QWORD *)(v8 + 280);
    }
    else
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v8 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v8 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v22 = 0LL;
      memset(Event, 0, sizeof(Event));
      v24 = 0LL;
      v9 = 0;
      v10 = *(__int64 **)(v8 + 200);
      if ( a2 > *v10 )
        a2 = *v10;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = a2;
      v11 = (struct _ERESOURCE **)(v8 + 456);
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*v11)[1].OwnerTable);
        v12 = (_QWORD *)(v8 + 280);
        v13 = *v11;
        if ( a2 <= *(_QWORD *)(v8 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v13[1].OwnerTable);
          goto LABEL_14;
        }
        if ( v13[1].NumberOfSharedWaiters )
        {
          v17 = *(_QWORD **)(v8 + 472);
          v27 = 0;
          while ( v17 != (_QWORD *)(v8 + 472) && v17[5] <= a2 )
            v17 = (_QWORD *)*v17;
          v18 = (_QWORD *)v17[1];
          if ( (_QWORD *)*v18 != v17 )
            __fastfail(3u);
          *(_QWORD *)&v22 = v17;
          *((_QWORD *)&v22 + 1) = v18;
          *v18 = &v22;
          v17[1] = &v22;
        }
        else
        {
          v13[1].NumberOfSharedWaiters = 1;
          CurrentThread = KeGetCurrentThread();
          *(_QWORD *)(v21 + 504) = CurrentThread;
          v27 = 1;
          v26 = KeGetCurrentThread();
          v9 = KeSetPriorityThread(v26, 16);
          PsEnterPriorityRegion();
          v8 = v21;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*v11)[1].OwnerTable);
        if ( v27 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 464));
        LfsReleaseLfcb(v21);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v14 = *v11;
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v14, 1u);
        else
          ExAcquireResourceSharedLite(v14, 1u);
        v15 = _InterlockedDecrement((volatile signed __int32 *)(v8 + 464));
        v8 = v21;
        if ( !v15 )
        {
          v16 = *(struct _KEVENT **)(v21 + 608);
          if ( v16 )
            KeSetEvent(v16, 0, 0);
        }
      }
      LfsFlushLfcbOnNewStack(v8, a2, 0, a3);
      PsLeavePriorityRegion();
      if ( v9 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v9);
        v8 = v21;
      }
    }
LABEL_14:
    v7 = *(_DWORD *)(v8 + 560);
    if ( a4 )
      *a4 = *v12;
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v7;
}
