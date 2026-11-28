/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x1401E83E8
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1401E9510 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x1401E9F6C (TxfTransFreeze.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  PERESOURCE *v6; // rbx
  PERESOURCE *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rbx
  _DWORD *v13; // roff
  __int64 v15; // [rsp+20h] [rbp-C8h]
  char v16; // [rsp+90h] [rbp-58h]
  char v17; // [rsp+91h] [rbp-57h]
  char v18; // [rsp+92h] [rbp-56h]
  char v19; // [rsp+95h] [rbp-53h]
  NTSTATUS v20; // [rsp+98h] [rbp-50h]
  __int64 v21; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-40h] BYREF
  int v23[2]; // [rsp+B0h] [rbp-38h]
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-30h] BYREF
  char v25; // [rsp+108h] [rbp+20h]

  v20 = 0;
  v22 = 0LL;
  v21 = 0LL;
  v17 = 0;
  v19 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v23 = 0LL;
  v6 = (PERESOURCE *)(a2 + 160);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v16 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
  {
    v7 = v6;
  }
  else
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
      || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
      || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x289383u);
      v20 = -1072103419;
      goto LABEL_54;
    }
    v7 = (PERESOURCE *)(a2 + 160);
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005D, 0x289259u);
      v20 = -1072103331;
      goto LABEL_54;
    }
    v25 = 0;
    v18 = 1;
    v6 = v7;
  }
  else
  {
    v25 = 1;
    v18 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*v6);
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v22 )
    {
      if ( v17 )
      {
        v21 = v22;
        v17 = 0;
      }
      v8 = *(_QWORD *)(v22 + 104);
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 152);
    }
    v9 = v8;
    v10 = v8;
    v22 = v8;
    if ( !v8 )
      break;
    if ( !v19 )
    {
      v10 = v8;
      v9 = v8;
      if ( (*(_DWORD *)(v8 + 16) & 0x4000000) == 0 )
      {
        v19 = 1;
        v10 = v8;
        v9 = v8;
      }
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v9 + 4);
    v17 = 1;
    if ( v25
      && (v13 = (_DWORD *)(v22 + 16),
          _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x10000000u),
          (*v13 & 0x40000000) != 0) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v21 )
        TxfDereferenceTransaction(&v21, 0);
    }
    else
    {
      if ( v18 )
        _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x20000000u);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v16 = 0;
      if ( v21 )
        TxfDereferenceTransaction(&v21, 0);
      if ( v25 )
        TxfTransFreeze(v22, 64LL);
      if ( v18 )
      {
        v20 = TxfActOnAllStreamsForTransaction(a1, 18, 0LL);
        if ( v20 < 0 )
          goto LABEL_54;
      }
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v16 = 0;
  if ( v21 )
    TxfDereferenceTransaction(&v21, 0);
  if ( v25 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
      v19 == 0 ? 0x100000 : 0,
      v11,
      v15,
      v19 != 0 ? 0x100000 : 0,
      v19 == 0 ? 0x100000 : 0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  }
  if ( v18 )
  {
    *(_QWORD *)v23 = *(_QWORD *)(a2 + 288);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v20 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v20 >= 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v12 = *(_QWORD *)v23;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v23, 0);
      TxfUpdateTopsMetadataStream(a1, v12, 0, 0, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v20 < 0xFFFFFFED
           && v20 != -1073741802
           && v20 != -1073741807
           && (unsigned int)(v20 + 2147483643) > 1
           && v20 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v20, 0x28931Fu);
    }
  }
LABEL_54:
  if ( NtfsStatusDebugFlags
    && v20
    && v20 != 294
    && (unsigned int)(v20 - 298) > 1
    && (unsigned int)v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && (unsigned int)(v20 + 2147483643) > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x289389u);
  }
  if ( v16 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v21 )
    TxfDereferenceTransaction(&v21, 0);
  if ( v17 )
    TxfDereferenceTransaction(&v22, 0);
  NtfsPurgeFileRecordCache(a1);
  return (unsigned int)v20;
}
