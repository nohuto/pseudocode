/*
 * XREFs of LfsFlushToLsn @ 0x1401F9630
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x140189F20 (NtfsStopLogFile.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E97F4 (TxfTransMgrPrepareCommit.c)
 *     NtfsFlushLsnStreams @ 0x1401FA020 (NtfsFlushLsnStreams.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     TxfTransMgrAbort @ 0x14026216C (TxfTransMgrAbort.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027ED70 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfMarkObjectAsClfsLog @ 0x14028697C (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x14002BC90 (LfsFlushLfcbOnNewStack.c)
 *     LfsFlushDiskCache @ 0x14002D6F8 (LfsFlushDiskCache.c)
 *     LfsFlushToLsnPriv @ 0x1401F9AE0 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // r15
  BOOLEAN IsResourceAcquiredExclusiveLite; // r13
  __int64 *v9; // r12
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  signed __int32 v12; // eax
  char v13; // r15
  struct _KEVENT *v14; // rcx
  int v15; // eax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-B8h]
  KPRIORITY Priority; // [rsp+38h] [rbp-B0h]
  __int64 v21; // [rsp+48h] [rbp-A0h]
  __int128 v22; // [rsp+60h] [rbp-88h] BYREF
  _BYTE Event[32]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-50h]
  PKTHREAD v26; // [rsp+A0h] [rbp-48h]
  char v27; // [rsp+F0h] [rbp+8h]
  __int64 v28; // [rsp+F8h] [rbp+10h]
  unsigned int v29; // [rsp+100h] [rbp+18h]

  v28 = a2;
  v2 = a2;
  v29 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v27 = qword_140098DB8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  v19 = v4;
  v5 = v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v22 = 0LL;
      memset(Event, 0, sizeof(Event));
      v24 = 0LL;
      Priority = 0;
      v6 = *(__int64 **)(v4 + 200);
      if ( v28 > *v6 )
        v2 = *v6;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v2;
      v7 = v4 + 456;
      v21 = v4 + 456;
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v7 + 120LL));
        v9 = (__int64 *)(v4 + 280);
        v10 = *(_QWORD *)(v5 + 456);
        if ( v2 <= *(_QWORD *)(v4 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v16 = *(_QWORD **)(v4 + 472);
          v13 = 0;
          while ( v16 != (_QWORD *)(v4 + 472) && v16[5] <= v2 )
            v16 = (_QWORD *)*v16;
          v17 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v17 != v16 )
            __fastfail(3u);
          *(_QWORD *)&v22 = v16;
          *((_QWORD *)&v22 + 1) = v17;
          *v17 = &v22;
          v16[1] = &v22;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v7 + 176LL) = 1;
          CurrentThread = KeGetCurrentThread();
          *(_QWORD *)(v19 + 504) = CurrentThread;
          v13 = 1;
          v26 = KeGetCurrentThread();
          Priority = KeSetPriorityThread(v26, 16);
          PsEnterPriorityRegion();
          v4 = v19;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v21 + 120LL));
        if ( v13 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 464));
        LfsReleaseLfcb(v19);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v11 = *(struct _ERESOURCE **)(v5 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v11, 1u);
        else
          ExAcquireResourceSharedLite(v11, 1u);
        v12 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
        v4 = v19;
        if ( !v12 )
        {
          v14 = *(struct _KEVENT **)(v19 + 608);
          if ( v14 )
            KeSetEvent(v14, 0, 0);
        }
        v7 = v21;
      }
      LfsFlushLfcbOnNewStack(v4, v2, 0, v27);
      PsLeavePriorityRegion();
      if ( Priority != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
        v4 = v19;
      }
LABEL_12:
      if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
        v28 = *v9;
      if ( v28 > *(_QWORD *)(v4 + 296) )
      {
        if ( v27 )
        {
          *(_QWORD *)(v4 + 296) = *v9;
        }
        else
        {
          LfsFlushToLsnPriv(v4, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v15 = LfsFlushDiskCache(a1, v28);
          v4 = *(_QWORD *)(a1 + 24);
          if ( v15 < 0 )
          {
            if ( !v4 )
              goto LABEL_42;
            ++*(_DWORD *)(v4 + 364);
          }
        }
      }
    }
    if ( v4 )
      v29 = *(_DWORD *)(v4 + 560);
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v29;
}
