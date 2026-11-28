/*
 * XREFs of NtfsFlushUserStream @ 0x140154090
 * Callers:
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1401A8B34 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  BOOLEAN IsResourceAcquiredExclusiveLite; // r14
  __int64 v10; // rcx
  int v11; // eax
  __int64 i; // rsi
  unsigned int v13; // eax
  void *v14; // rcx
  ULONG Flags; // r9d
  __int64 v17; // rcx
  char v18; // r15
  _QWORD *v19; // rcx
  volatile signed __int32 *v20; // r14
  volatile signed __int32 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // r14
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  __int64 j; // [rsp+38h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-50h] BYREF

  IoStatus = 0LL;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184)
                                                                                             + 104LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
    {
      if ( *(_WORD *)a2 == 1794 )
        v10 = a2;
      else
        v10 = *(_QWORD *)(a2 + 184);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), 1u);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  }
  v11 = *(_DWORD *)(a1 + 288);
  for ( i = 0LL; v11; v11 = *(_DWORD *)(a1 + 288) )
  {
    v13 = v11 - 1;
    *(_DWORD *)(a1 + 288) = v13;
    v14 = *(void **)(a1 + 16 * (v13 + 19LL));
    if ( v14 )
    {
      CcUnpinData(v14);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  Flags = 1;
  if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 || (*(_BYTE *)(a2 + 6) & 0x10) == 0 )
    Flags = 5;
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), a3, a4, &IoStatus, Flags);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || *(_QWORD *)(a1 + 144) == a1 + 144
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 192) + 2160LL))
      || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(a2 + 8));
      }
    }
    else
    {
      v18 = 0;
      if ( NtfsAcquireResourceExclusive(v17, *(_QWORD *)(a2 + 184), 0) )
      {
        v18 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v19 = *(_QWORD **)(a1 + 144);
        v20 = (volatile signed __int32 *)(v19 - 10);
        for ( j = (__int64)(v19 - 10); ; j = (__int64)(v19 - 10) )
        {
          v21 = *(volatile signed __int32 **)(a2 + 184);
          do
          {
            v22 = *((_QWORD *)v21 + 41);
            if ( v22 && (v23 = *(_QWORD *)(v22 + 48)) != 0 )
              v21 = *(volatile signed __int32 **)(v23 + 8);
            else
              v21 = 0LL;
          }
          while ( v21 != v20 && v21 );
          if ( !v21 )
          {
            ExAcquirePushLockSharedEx(*((_QWORD *)v20 + 12) + 656LL, 0LL);
            _InterlockedIncrement(v20 + 7);
            ExReleasePushLockEx(*((_QWORD *)v20 + 12) + 656LL, 0LL);
            v24 = 1;
            i = j;
            NtfsReleaseFcbEx(a1, j, 0);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, j, 0LL, 0);
            v18 = 0;
            goto LABEL_49;
          }
          v19 = (_QWORD *)*v19;
          if ( v19 == (_QWORD *)(a1 + 144) )
            break;
          v20 = (volatile signed __int32 *)(v19 - 10);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      v24 = 0;
LABEL_49:
      if ( v18 )
      {
        v25 = *(_QWORD *)(a2 + 184);
        if ( *(_WORD *)v25 == 1794 )
          v26 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
        else
          v26 = *(struct _ERESOURCE **)(v25 + 8);
        ExReleaseResourceLite(v26);
      }
      if ( v24 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(i + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(i + 28));
        ExReleasePushLockEx(*(_QWORD *)(i + 96) + 656LL, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  }
  return (unsigned int)IoStatus.Status;
}
