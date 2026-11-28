/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x140161F84
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsGetObjectIdInternal @ 0x140161180 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163E08 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  UUID *v12; // r14
  unsigned int ObjectIdInternal; // eax
  int v14; // edi
  __int64 v15; // r14
  int v16; // edx
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // edi
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // [rsp+30h] [rbp-A8h]
  unsigned int v27; // [rsp+34h] [rbp-A4h]
  __int64 v28; // [rsp+38h] [rbp-A0h]
  __int64 v29; // [rsp+48h] [rbp-90h]
  __int64 v30; // [rsp+50h] [rbp-88h]
  UUID Uuid[4]; // [rsp+60h] [rbp-78h] BYREF

  memset(Uuid, 0, sizeof(Uuid));
  v4 = a2[23];
  v29 = v4;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v30 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v28 = v8;
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v28 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350336u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 3474231;
    goto LABEL_72;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350342u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 3474243;
    goto LABEL_72;
  }
  if ( !*(_QWORD *)(v8 + 160) )
  {
    v21 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x35034Du);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v25 = 3474254;
    goto LABEL_103;
  }
  v12 = (UUID *)a2[3];
  if ( v12 )
    goto LABEL_10;
  v24 = a2[1];
  if ( !v24 )
  {
    v21 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x350366u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v25 = 3474279;
    goto LABEL_103;
  }
  if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
  {
    v12 = *(UUID **)(v24 + 24);
  }
  else
  {
    v12 = (UUID *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u);
    v4 = v29;
  }
  if ( !v12 )
  {
    v21 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x350360u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v25 = 3474273;
LABEL_103:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v25);
    return v21;
  }
LABEL_10:
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v7 + 100);
    NtfsAcquireFcbWithPaging(a1, v9, v6, 0);
    if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3474314;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v19);
      }
LABEL_41:
      v26 = -1073741202;
      goto LABEL_53;
    }
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v9, 1, v12);
    v14 = ObjectIdInternal;
    v26 = ObjectIdInternal;
    if ( ObjectIdInternal == -1073741072 )
    {
      v18 = 0;
      while ( 1 )
      {
        v27 = v18 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v9);
        ExUuidCreate(Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v9, v30, 0);
        if ( (*(_DWORD *)(v30 + 512) & 0x10000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_41;
          v19 = 3474373;
          goto LABEL_40;
        }
        v14 = NtfsGetObjectIdInternal(a1, v9, 1, v12);
        v26 = v14;
        if ( v14 == -1073741072 )
        {
          if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_43;
            v20 = 3474388;
LABEL_45:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v20);
LABEL_43:
            v26 = -1073741662;
            goto LABEL_53;
          }
          Uuid[1] = *(UUID *)(v28 + 4944);
          Uuid[2] = Uuid[0];
          Uuid[3] = 0LL;
          v14 = NtfsSetObjectIdInternal(a1, v9, v28, Uuid, 1);
          v26 = v14;
          if ( !v14 )
          {
            *v12 = Uuid[0];
            v12[1] = Uuid[1];
            v12[2] = Uuid[2];
            v12[3] = Uuid[3];
            NtfsUpdateFileTimestampsForChange(v9, v7, 0LL);
          }
        }
        if ( v14 == -1073741635 )
        {
          v18 = v27;
          if ( v27 <= 0x10 )
            continue;
        }
        goto LABEL_15;
      }
    }
    if ( !ObjectIdInternal && RtlCompareMemory(&v12[1], VirtualAddress, 0x30uLL) == 48 )
    {
      if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 3474452;
          goto LABEL_45;
        }
        goto LABEL_43;
      }
      v12[1] = *(UUID *)(v28 + 4944);
      v12[2] = *v12;
      v14 = NtfsSetObjectIdExtendedInfoInternal(a1);
      v26 = v14;
      if ( !v14 )
        NtfsUpdateFileTimestampsForChange(v9, v7, 0LL);
    }
LABEL_15:
    if ( !v14 )
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
    v15 = *(_QWORD *)(a1 + 136);
    if ( a1 != v15 && *(_BYTE *)(a1 + 28) == 3 )
      v15 = a1;
    v16 = *(_DWORD *)(v15 + 20);
    if ( v16 < 0 )
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
    if ( v14 < 0 && *(_DWORD *)(v15 + 24) )
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 0LL);
    if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCommitCurrentTransaction(a1);
      v17 = *(_DWORD *)(v15 + 20);
      if ( v17 < 0 )
        NtfsRaiseStatusInternal(a1, v17, 0, 0, 0LL);
    }
LABEL_53:
    v21 = v26;
    if ( NtfsStatusDebugFlags
      && v26
      && v26 != 294
      && v26 - 298 > 1
      && v26 < 0xFFFFFFED
      && v26 != -1073741608
      && v26 != -1073741802
      && v26 != -1073741807
      && v26 + 2147483643 > 1
      && v26 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v26, 0x350442u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v26, a2 != 0LL, (v26 & 0x80000000) == 0);
    return v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350370u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 3474289;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
  }
  return 3221225485LL;
}
