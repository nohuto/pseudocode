/*
 * XREFs of NtfsTryOpenFcb @ 0x1401564E0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsQueryMftRecord @ 0x140156C90 (NtfsQueryMftRecord.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 */

__int64 __fastcall NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, __int64 a5)
{
  char v9; // si
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // r9d
  char v13; // r14
  char v14; // si
  __int64 v15; // r14
  unsigned int v16; // r8d
  __int16 v17; // ax
  int v18; // eax
  __int64 Fcb; // rbx
  int v20; // eax
  int v21; // eax
  char v22; // bl
  __int16 v23; // ax
  bool v24; // zf
  char v25; // bl
  __int64 v26; // rsi
  unsigned int v27; // ebx
  int v29; // [rsp+20h] [rbp-A8h]
  char v30; // [rsp+40h] [rbp-88h] BYREF
  int v31; // [rsp+44h] [rbp-84h]
  char v32; // [rsp+48h] [rbp-80h]
  unsigned int v33; // [rsp+4Ch] [rbp-7Ch]
  __int16 v34; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v36; // [rsp+60h] [rbp-68h]
  __int64 v37; // [rsp+70h] [rbp-58h]
  int v38; // [rsp+78h] [rbp-50h] BYREF
  int v39; // [rsp+7Ch] [rbp-4Ch] BYREF
  PVOID v40; // [rsp+80h] [rbp-48h] BYREF
  __int64 v41; // [rsp+88h] [rbp-40h]

  v33 = 0;
  v39 = 0;
  v41 = 0LL;
  v40 = 0LL;
  Bcb = 0LL;
  v36 = 0LL;
  v34 = 0;
  v38 = 0;
  v30 = 1;
  v31 = 1;
  v9 = 1;
  *a4 = 0LL;
  v10 = a5 & 0xFFFFFFFFFFFFLL;
  if ( (a5 & 0xFFFFFFFFFFF0LL) == 0 && v10 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59C4u);
    return 3221226021LL;
  }
  v11 = v10 << *(_DWORD *)(a2 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v11 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      v33 = -1073741807;
      v14 = v31;
      v15 = v36;
      goto LABEL_79;
    }
    NtfsQueryMftRecord(a1, a2, (unsigned int)&a5, v12, (__int64)&v34, 0LL, (__int64)&v38);
    v13 = v38 & 1;
    v32 = v38 & 1;
    if ( (v38 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_11;
    if ( v13 )
    {
      if ( ((v38 & 4) == 0 || (a3 & 1) != 0) && (v38 & 0xA) == 2 )
        goto LABEL_17;
LABEL_11:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v33 = -1073741275;
        v14 = v31;
        v15 = v36;
        goto LABEL_79;
      }
      v16 = 678393;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v16);
      goto LABEL_12;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 104LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
    LOBYTE(v31) = v9 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
    v9 = v9 & 0xFE | 1;
    LOBYTE(v31) = v9;
  }
  if ( !NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2 + 48) + 592LL, a5) )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678428LL);
  }
LABEL_17:
  v17 = HIWORD(v41);
  if ( (a3 & 4) != 0 )
    v17 = HIWORD(a5);
  HIWORD(v41) = v17;
  HIWORD(a5) = v34;
  if ( !v13 && !v34 )
    HIWORD(a5) = 1;
  v18 = 38;
  if ( (a3 & 0x10) != 0 )
    v18 = 50;
  Fcb = NtfsCreateFcb(a1, a2, 0, a5, v18, (__int64)&v39);
  v37 = Fcb;
  v36 = Fcb;
  if ( (v39 & 4) != 0 )
  {
    v9 |= 2u;
    LOBYTE(v31) = v9;
  }
  if ( (v39 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5A58u);
    goto LABEL_12;
  }
  if ( !v13 )
  {
    if ( (*(_DWORD *)(Fcb + 4) & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678509LL);
    }
    *(_DWORD *)(Fcb + 4) |= 0x2000001u;
    Fcb = v36;
    v37 = v36;
    *(_DWORD *)(v36 + 16) |= 0x10u;
    v13 = v32;
    v9 = v31;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  v14 = v9 & 0xFE;
  LOBYTE(v31) = v14;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v30 = 0;
  v20 = *(_DWORD *)(Fcb + 4);
  if ( (v20 & 8) != 0 || (v20 & 1) != 0 )
    v21 = 2;
  else
    v21 = 10;
  NtfsReadMftRecord(a1, a2, (int)&a5, 0, v29, v21, &Bcb, &v40);
  if ( (a3 & 0x10) == 0 )
  {
    v15 = v37;
    goto LABEL_31;
  }
  v24 = v13 == 0;
  if ( !v13 )
    goto LABEL_61;
  if ( (*((_BYTE *)v40 + 22) & 1) == 0 )
  {
    v24 = v13 == 0;
LABEL_61:
    v15 = v37;
    if ( v24 || (*((_BYTE *)v40 + 22) & 1) != 0 )
      goto LABEL_31;
    goto LABEL_58;
  }
  v15 = v37;
LABEL_58:
  if ( (*(_DWORD *)(v15 + 4) & 0x2000001) == 1 )
  {
    v14 |= 4u;
    LOBYTE(v31) = v14;
  }
LABEL_31:
  v22 = *((_BYTE *)v40 + 22) & 1;
  v32 = v22;
  if ( (v14 & 4) != 0
    || !v22 && (a3 & 0x10) == 0
    || (*(_DWORD *)(v15 + 4) & 1) != 0 && (a3 & 0x10) == 0
    || v22
    && (*((_QWORD *)v40 + 4) || (v23 = *((_WORD *)v40 + 8), v23 != HIWORD(a5)) || (a3 & 4) != 0 && v23 != HIWORD(v41)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v25 = v31 & 0xFD;
    LOBYTE(v31) = v31 & 0xFD;
    v26 = v36;
    NtfsTeardownStructures(a1, (__int64)&v30);
    if ( !v30 )
    {
      NtfsReleaseFcbEx(a1, v26, 0);
      v30 = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v25 = v31;
    }
    if ( (v25 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678666LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 678669;
    goto LABEL_14;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(v15 + 4) & 9) == 0 && v22 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  *a4 = v15;
  v30 = 1;
LABEL_79:
  if ( !*a4 && (v14 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v15 = v36;
    v14 = v31;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  if ( !v30 )
    NtfsReleaseFcbEx(a1, v15, 0);
  v27 = v33;
  if ( NtfsStatusDebugFlags && v33 && v33 != -1073741807 )
    NtfsStatusTraceAndDebugInternal(0LL, v33, 0xA5B4Du);
  return v27;
}
