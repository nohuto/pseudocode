/*
 * XREFs of NtfsTryOpenFcb
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsIterateMft
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfInitializeRootDirScb
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsBlockMftRecordAllocation
 *     NtfsCreateFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, __int64 a5)
{
  char v9; // si
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // r9
  char v13; // r14
  char v14; // si
  __int64 v15; // r14
  unsigned int v16; // r8d
  __int16 v17; // ax
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  char v21; // al
  char v22; // bl
  __int16 v23; // ax
  bool v24; // zf
  char v25; // bl
  __int64 v26; // rsi
  unsigned int v27; // ebx
  __int64 v29; // [rsp+20h] [rbp-A8h]
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+40h] [rbp-88h] BYREF
  int v32; // [rsp+44h] [rbp-84h]
  char v33; // [rsp+48h] [rbp-80h]
  unsigned int v34; // [rsp+4Ch] [rbp-7Ch]
  __int16 v35; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v37; // [rsp+60h] [rbp-68h]
  __int64 v38; // [rsp+70h] [rbp-58h]
  int v39; // [rsp+78h] [rbp-50h] BYREF
  int v40; // [rsp+7Ch] [rbp-4Ch] BYREF
  PVOID v41; // [rsp+80h] [rbp-48h] BYREF
  __int64 v42; // [rsp+88h] [rbp-40h]

  v34 = 0;
  v40 = 0;
  v42 = 0LL;
  v41 = 0LL;
  Bcb = 0LL;
  v37 = 0LL;
  v35 = 0;
  v39 = 0;
  v31 = 1;
  v32 = 1;
  v9 = 1;
  *a4 = 0LL;
  v10 = a5 & 0xFFFFFFFFFFFFLL;
  if ( (a5 & 0xFFFFFFFFFFF0LL) == 0 && v10 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59C4u);
    }
    return 3221226021LL;
  }
  v11 = v10 << *(_DWORD *)(a2 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v11 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      v34 = -1073741807;
      v14 = v32;
      v15 = v37;
      goto LABEL_79;
    }
    NtfsQueryMftRecord(a1, a2, (int *)&a5, v12, &v35, 0LL, &v39);
    v13 = v39 & 1;
    v33 = v39 & 1;
    if ( (v39 & 1) == 0 && (a3 & 0x10) == 0 )
    {
      goto LABEL_11;
    }
    if ( v13 )
    {
      if ( ((v39 & 4) == 0 || (a3 & 1) != 0) && (v39 & 0xA) == 2 )
      {
        goto LABEL_17;
      }
LABEL_11:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v34 = -1073741275;
        v14 = v32;
        v15 = v37;
        goto LABEL_79;
      }
      v16 = 678393;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v16);
      goto LABEL_12;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 104LL)
                                                      + 64LL)) )
    {
      break;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
    LOBYTE(v32) = v9 & 0xFE;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
    v9 = v9 & 0xFE | 1;
    LOBYTE(v32) = v9;
  }
  if ( !NtfsBlockMftRecordAllocation((_LIST_ENTRY *)a1, (__int64 *)(*(_QWORD *)(a2 + 48) + 592LL), a5) )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 678428LL);
  }
LABEL_17:
  v17 = HIWORD(v42);
  if ( (a3 & 4) != 0 )
  {
    v17 = HIWORD(a5);
  }
  HIWORD(v42) = v17;
  HIWORD(a5) = v35;
  if ( !v13 && !v35 )
  {
    HIWORD(a5) = 1;
  }
  v18 = 38;
  if ( (a3 & 0x10) != 0 )
  {
    v18 = 50;
  }
  LODWORD(v29) = v18;
  v19 = NtfsCreateFcb((_LIST_ENTRY *)a1, a2, 0LL, a5, v29, &v40);
  v38 = v19;
  v37 = v19;
  if ( (v40 & 4) != 0 )
  {
    v9 |= 2u;
    LOBYTE(v32) = v9;
  }
  if ( (v40 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5A58u);
    }
    goto LABEL_12;
  }
  if ( !v13 )
  {
    if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 678509LL);
    }
    *(_DWORD *)(v19 + 4) |= 0x2000001u;
    v19 = v37;
    v38 = v37;
    *(_DWORD *)(v37 + 16) |= 0x10u;
    v13 = v33;
    v9 = v32;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  v14 = v9 & 0xFE;
  LOBYTE(v32) = v14;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  v31 = 0;
  v20 = *(_DWORD *)(v19 + 4);
  if ( (v20 & 8) != 0 || (v20 & 1) != 0 )
  {
    v21 = 2;
  }
  else
  {
    v21 = 10;
  }
  NtfsReadMftRecord(a1, a2, (int *)&a5, 0LL, v30, v21, &Bcb, &v41);
  if ( (a3 & 0x10) == 0 )
  {
    v15 = v38;
    goto LABEL_31;
  }
  v24 = v13 == 0;
  if ( !v13 )
  {
    goto LABEL_61;
  }
  if ( (*((_BYTE *)v41 + 22) & 1) == 0 )
  {
    v24 = v13 == 0;
LABEL_61:
    v15 = v38;
    if ( v24 || (*((_BYTE *)v41 + 22) & 1) != 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_58;
  }
  v15 = v38;
LABEL_58:
  if ( (*(_DWORD *)(v15 + 4) & 0x2000001) == 1 )
  {
    v14 |= 4u;
    LOBYTE(v32) = v14;
  }
LABEL_31:
  v22 = *((_BYTE *)v41 + 22) & 1;
  v33 = v22;
  if ( (v14 & 4) != 0
    || !v22 && (a3 & 0x10) == 0
    || (*(_DWORD *)(v15 + 4) & 1) != 0 && (a3 & 0x10) == 0
    || v22
    && (*((_QWORD *)v41 + 4) || (v23 = *((_WORD *)v41 + 8), v23 != HIWORD(a5)) || (a3 & 4) != 0 && v23 != HIWORD(v42)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v25 = v32 & 0xFD;
    LOBYTE(v32) = v32 & 0xFD;
    v26 = v37;
    NtfsTeardownStructures(a1, v37, 0LL, 0, &v31);
    if ( !v31 )
    {
      NtfsReleaseFcbEx(a1, v26, 0);
      v31 = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v25 = v32;
    }
    if ( (v25 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 678666LL);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v16 = 678669;
    goto LABEL_14;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(v15 + 4) & 9) == 0 && v22 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v15, 0LL, 0LL);
  }
  *a4 = v15;
  v31 = 1;
LABEL_79:
  if ( !*a4 && (v14 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v15 = v37;
    v14 = v32;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v14 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  }
  if ( !v31 )
  {
    NtfsReleaseFcbEx(a1, v15, 0);
  }
  v27 = v34;
  if ( NtfsStatusDebugFlags && v34 && v34 != -1073741807 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v34, 0xA5B4Du);
  }
  return v27;
}
