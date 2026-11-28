/*
 * XREFs of NtfsZeroData @ 0x14024CD7C
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x14001A1F4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsZeroEndOfSectorCached @ 0x140034674 (NtfsZeroEndOfSectorCached.c)
 *     NtfsHasEOFLockWaiters @ 0x1400353B0 (NtfsHasEOFLockWaiters.c)
 *     NtfsHasPagingResourceWaiters @ 0x140038ACC (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x14024D63C (NtfsUpdateVdlAndSnapshot.c)
 */

bool NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, char *a4, __int64 a5, __int64 a6, ...)
{
  _FILE_OBJECT *v7; // r10
  __int64 v10; // rcx
  int v11; // r13d
  __int64 v12; // r12
  int v13; // r9d
  int v14; // r15d
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r11
  int v18; // eax
  int v19; // eax
  PIRP TopLevelIrp; // rax
  _DWORD *v21; // r14
  int v22; // eax
  BOOLEAN v23; // di
  LONGLONG v24; // rax
  bool v25; // cc
  LARGE_INTEGER v26; // rax
  bool v27; // di
  unsigned __int64 v28; // rcx
  LARGE_INTEGER v29; // r8
  bool HasEOFLockWaiters; // al
  __int64 v31; // rcx
  LARGE_INTEGER v32; // rax
  BOOLEAN v33; // di
  _FILE_OBJECT *v34; // r15
  BOOLEAN v35; // al
  LONGLONG v36; // rdi
  __int64 v37; // r13
  char v38; // r12
  __int64 v39; // rdx
  BOOLEAN v40; // di
  __int64 v41; // rcx
  BOOLEAN v42; // al
  LONGLONG QuadPart; // r8
  char *v44; // rcx
  char v46; // [rsp+41h] [rbp-97h]
  BOOLEAN Wait; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v49; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER v51; // [rsp+60h] [rbp-78h] BYREF
  int v52; // [rsp+68h] [rbp-70h] BYREF
  __int64 v53; // [rsp+70h] [rbp-68h]
  int v54[8]; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER v55; // [rsp+98h] [rbp-40h]
  va_list va; // [rsp+110h] [rbp+38h] BYREF

  va_start(va, a6);
  v7 = a3;
  v51.QuadPart = 0LL;
  v46 = 0;
  memset(v54, 0, sizeof(v54));
  v10 = *(_QWORD *)(a2 + 192);
  v53 = v10;
  StartOffset.QuadPart = 0LL;
  v49.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v11 = *(_DWORD *)(a2 + 452);
  v52 = 0;
  v12 = 0x1000000LL;
  if ( byte_1400994DA != 1 )
    v12 = 0x2000000LL;
  v13 = *(_DWORD *)(a1 + 12) & 1;
  Wait = v13;
  v14 = *(_DWORD *)(v10 + 364);
  v15 = (unsigned __int64)&a4[v14 - 1];
  v16 = -v14;
  StartOffset.QuadPart = v15 & v16;
  v17 = a5;
  v49.QuadPart = v16 & (v15 + a5);
  if ( !v11 && (char *)(v15 & v16) != a4 )
  {
    v18 = *(_DWORD *)(a2 + 200);
    if ( (v18 & 8) == 0 )
    {
      if ( (v18 & 0x20000) != 0
        || ((v19 = *(_DWORD *)(a1 + 428), (v19 & 0x80008) == 0) || (v19 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || (TopLevelIrp = IoGetTopLevelIrp(), v7 = a3, !*(_BYTE *)TopLevelIrp))
         && *(_QWORD *)(a1 + 104)
         || !*((_QWORD *)v7 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, a2, (__int64)v7, a4, (char *)StartOffset.QuadPart, a6, &v52, (__int64 *)va);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 104), a2, (__int64)a4);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v16, (__int64)v7, a2, a4);
      }
      v7 = a3;
      LOBYTE(v13) = Wait;
      v17 = a5;
    }
  }
  v21 = (_DWORD *)(a2 + 200);
  v22 = *(_DWORD *)(a2 + 200);
  if ( (v22 & 0x80000) == 0 )
  {
    if ( *(__int16 *)(a2 + 460) >= 0 )
      goto LABEL_19;
    v21 = (_DWORD *)(a2 + 200);
  }
  if ( (v22 & 8) != 0 )
  {
LABEL_19:
    if ( StartOffset.QuadPart == v49.QuadPart )
    {
      v27 = 1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
      v23 = 1;
      while ( 1 )
      {
        v24 = v49.QuadPart - StartOffset.QuadPart;
        if ( (*v21 & 0x20000) != 0 )
        {
          if ( v24 <= 0x40000000 )
            QuadPart = v49.QuadPart;
          else
            QuadPart = StartOffset.QuadPart + 0x40000000;
          EndOffset.QuadPart = QuadPart;
          v44 = &a4[v17];
          if ( QuadPart <= (__int64)&a4[v17] )
            v44 = (char *)QuadPart;
          NtfsZeroDaxRange(a1, a2, (__int64)v7, (char *)StartOffset.QuadPart, v44, a6, &v52, (__int64 *)va);
        }
        else
        {
          v25 = v24 <= v12;
          v26.QuadPart = v12 + StartOffset.QuadPart;
          if ( v25 )
            v26 = v49;
          EndOffset = v26;
          v23 = CcZeroData(v7, &StartOffset, &EndOffset, v13);
        }
        if ( !v23 )
          break;
        StartOffset = EndOffset;
        if ( EndOffset.QuadPart == v49.QuadPart )
          break;
        if ( (*(_DWORD *)(v53 + 24) & 0x40000) != 0 )
        {
          v7 = a3;
          LOBYTE(v13) = Wait;
          v17 = a5;
          if ( a1 != *(_QWORD *)(a1 + 136) )
            continue;
        }
        if ( NtfsHasPagingResourceWaiters(a2) )
          break;
        HasEOFLockWaiters = NtfsHasEOFLockWaiters(a1, a2);
        v7 = a3;
        LOBYTE(v13) = Wait;
        v17 = a5;
        if ( HasEOFLockWaiters )
          break;
      }
      v27 = 0;
      v28 = -v14 & (unsigned __int64)&a4[v14 - 1];
      v29 = StartOffset;
      if ( StartOffset.QuadPart != v28 )
      {
        v55.QuadPart = 0LL;
        v27 = StartOffset.QuadPart == v49.QuadPart;
        if ( StartOffset.QuadPart > (__int64)&a4[a5] )
          v29.QuadPart = (LONGLONG)&a4[a5];
        v55 = v29;
        if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
        {
          if ( v29.QuadPart > *(_QWORD *)(a2 + 32) )
            v29 = *(LARGE_INTEGER *)(a2 + 32);
          v55 = v29;
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v28, a2, (LARGE_INTEGER)v29.QuadPart);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    goto LABEL_104;
  }
  v31 = -v11;
  v32 = v49;
  if ( (v31 & (StartOffset.QuadPart + v11 - 1)) < v49.QuadPart )
    v32.QuadPart = v31 & (StartOffset.QuadPart + v11 - 1);
  v51 = v32;
  if ( v32.QuadPart <= StartOffset.QuadPart )
  {
    v34 = a3;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 448) || (*(_WORD *)(a2 + 460) & 0x80FF) != 0)
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
    {
      v33 = Wait;
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v51.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v54);
    }
    else
    {
      v33 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v53 + 488)) )
    {
      if ( (v54[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v54);
      v35 = 1;
      v34 = a3;
    }
    else
    {
      if ( (v54[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v54);
      v34 = a3;
      v35 = CcZeroData(a3, &StartOffset, &v51, v33);
    }
    v27 = v35;
    if ( !v35 )
      goto LABEL_104;
    StartOffset = v51;
  }
  v36 = v49.QuadPart & -v11;
  v37 = v53;
  if ( v36 > StartOffset.QuadPart )
  {
    v51.QuadPart = ((v36 + *(unsigned int *)(v53 + 480)) >> *(_BYTE *)(v53 + 488)) - 1;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
    {
      v38 = 0;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      v38 = 1;
      v46 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      v34,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v37 + 480)) >> *(_BYTE *)(v37 + 488),
      v51.QuadPart,
      1,
      1);
    if ( *(_BYTE *)(a2 + 460) )
      *(_QWORD *)(a2 + 464) = v36;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 184));
    if ( v38 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v39 = *(_QWORD *)(a1 + 144);
        if ( v39 == a1 + 144 )
          break;
        NtfsReleaseFcbEx(a1, v39 - 80, 0);
      }
      v46 = 0;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
    }
    StartOffset.QuadPart = v36;
  }
  if ( v49.QuadPart <= StartOffset.QuadPart )
    goto LABEL_65;
  if ( (*(_DWORD *)(a2 + 448) || (*(_WORD *)(a2 + 460) & 0x80FF) != 0)
    && *(_QWORD *)(a2 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL)) )
  {
    v40 = Wait;
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v49.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v54);
  }
  else
  {
    v40 = Wait;
  }
  if ( NtfsIsCompressionUnitFullySparse(a1, a2, v49.QuadPart >> *(_BYTE *)(v37 + 488)) )
  {
    v42 = 1;
  }
  else
  {
    if ( (v54[0] & 3) != 0 )
      NtfsReleaseRangeInternal(v54);
    v42 = CcZeroData(v34, &StartOffset, &v49, v40);
  }
  v27 = v42;
  if ( v42 )
  {
    NtfsUpdateVdlAndSnapshot(v41, a2, &a4[a5]);
    NtfsCheckpointCurrentTransaction(a1);
LABEL_65:
    v27 = 1;
  }
LABEL_104:
  if ( (v54[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v54);
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  if ( v46 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v27;
}
