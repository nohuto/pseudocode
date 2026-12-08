/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal
 * Callers:
 *     NtfsWriteUsnJournalChanges
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     FsLibRangeTrackBufferExtents
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsGrowStandardInformation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsPutData
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  bool v10; // si
  __int64 v11; // r12
  unsigned int v12; // r14d
  __int64 v13; // rdx
  unsigned int *v14; // r9
  int v15; // eax
  unsigned int *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  PVOID PoolWithTag; // rax
  unsigned int *v21; // r8
  unsigned int v22; // r8d
  int *v23; // rcx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  void *v26; // rcx
  unsigned int *v27; // r8
  int v28; // eax
  __int64 v29; // r9
  int v30; // eax
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-128h]
  SIZE_T Lengthb; // [rsp+20h] [rbp-128h]
  unsigned int *Entry; // [rsp+58h] [rbp-F0h]
  __int64 v35; // [rsp+68h] [rbp-E0h]
  unsigned int *v36; // [rsp+70h] [rbp-D8h]
  int *v37; // [rsp+80h] [rbp-C8h]
  __int64 v38; // [rsp+88h] [rbp-C0h]
  __int64 v39; // [rsp+90h] [rbp-B8h]
  __int64 v40[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+158h] [rbp+10h] BYREF
  unsigned int *v42; // [rsp+160h] [rbp+18h]
  __int64 v43; // [rsp+168h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v41 = a2;
  memset(v40, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
  {
    return;
  }
  v10 = (a3[10] & 0x80000000) != 0;
  if ( !*(_QWORD *)(a4 + 496) )
  {
    NtfsSnapshotScb((_QWORD *)a1, a4);
  }
  v11 = *(_QWORD *)(a4 + 32);
  v38 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    Entry = 0LL;
    v35 = *(_QWORD *)(a6 + 16);
    if ( !v35 )
    {
      v35 = *(_QWORD *)(a5 + 48);
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v13 = v35;
    if ( !v35
      || (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 8008LL) & 1) == 0
      || (v15 = *(_DWORD *)(v35 + 144), (v15 & 5) == 0)
      || (v15 & 2) != 0 )
    {
      v14 = 0LL;
      goto LABEL_46;
    }
    v16 = (unsigned int *)ExAllocateFromLookasideListEx(&NtfsRangeTrackLocalStructLookasideList);
    v14 = v16;
    Entry = v16;
    if ( v16 )
    {
      *((_QWORD *)v16 + 18) = 0LL;
      *((_QWORD *)v16 + 17) = v35;
      if ( *(_QWORD *)(v35 + 136) )
      {
        v21 = v16 + 18;
        v36 = v16 + 18;
        v16[18] = 0;
        *((_WORD *)v16 + 38) = 1;
        *v16 = 80;
        v16[2] = 0;
        *((_QWORD *)v16 + 10) = 0LL;
        *((_QWORD *)v16 + 11) = -*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL) & (*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL)
                                                                             + *(_QWORD *)(v35 + 136)
                                                                             - 1LL);
        PoolWithTag = v16 + 4;
        *((_QWORD *)v14 + 18) = v14 + 4;
        v39 = (__int64)(v14 + 24);
        v37 = (int *)(v14 + 2);
        goto LABEL_23;
      }
      v39 = (__int64)(v16 + 24);
      *((_OWORD *)v16 + 6) = 0LL;
      *((_OWORD *)v16 + 7) = 0LL;
      *((_QWORD *)v16 + 16) = 0LL;
      *((_QWORD *)v16 + 13) = 1LL;
      v17 = FsLibRangeTrackBufferExtents(
              *((unsigned int **)v16 + 17),
              (__int64)(v16 + 4),
              0x40u,
              (int)v16,
              Length,
              (__int64)(v16 + 24),
              v16);
      v14 = Entry;
      Entry[2] = v17;
      v37 = (int *)(Entry + 2);
      if ( (int)(v17 + 0x80000000) < 0 || v17 == -1073741789 )
      {
        v18 = *Entry;
        if ( *Entry || v17 )
        {
          v36 = Entry + 18;
          if ( Entry[18] != 1 )
          {
            if ( v18 > 0x1000 )
            {
              v18 = 4096;
            }
            Entry[1] = v18;
            PoolWithTag = ExAllocatePoolWithTag(PoolType, v18, 'UFtN');
            v14 = Entry;
            *((_QWORD *)Entry + 18) = PoolWithTag;
            v39 = (__int64)(Entry + 24);
            v21 = Entry + 18;
            v36 = Entry + 18;
            v37 = (int *)(Entry + 2);
            if ( !PoolWithTag )
            {
              goto LABEL_28;
            }
            goto LABEL_23;
          }
          v19 = FsLibRangeTrackBufferExtents(
                  *((unsigned int **)Entry + 17),
                  (__int64)(Entry + 4),
                  0x50u,
                  (int)Entry,
                  Length,
                  (__int64)(Entry + 24),
                  Entry);
          *v37 = v19;
          v14 = Entry;
          if ( v19 >= 0 && (*((_QWORD *)Entry + 10) || *((_QWORD *)Entry + 11) != -1LL) )
          {
            PoolWithTag = Entry + 4;
            *((_QWORD *)Entry + 18) = Entry + 4;
            v21 = Entry + 18;
LABEL_23:
            if ( v12 < 0x50 )
            {
              *(_DWORD *)(a1 + 16) |= 0x80000u;
              NtOfsPutData(a1, v43, -1LL, v12, 0LL);
              *(_DWORD *)(a1 + 16) &= ~0x80000u;
              v11 += v12;
              v38 = v11;
              v12 = 0;
              v14 = Entry;
              PoolWithTag = (PVOID)*((_QWORD *)Entry + 18);
              v21 = v36;
            }
            if ( *v21 )
            {
              v22 = v14[1];
              if ( v12 )
              {
                if ( v22 >= v12 )
                {
                  v22 = v12;
                }
                v39 = (__int64)(v14 + 24);
                v23 = (int *)(v14 + 2);
              }
              else
              {
                v23 = v37;
              }
              *v23 = FsLibRangeTrackBufferExtents(
                       *((unsigned int **)v14 + 17),
                       (__int64)PoolWithTag,
                       v22,
                       (int)v14,
                       Length,
                       v39,
                       v14);
              v14 = Entry;
            }
            *(_WORD *)(*((_QWORD *)v14 + 18) + 4LL) = 4;
            *(_WORD *)(*((_QWORD *)v14 + 18) + 6LL) = 0;
            *(_DWORD *)(*((_QWORD *)v14 + 18) + 48LL) = a3[10];
            *(_DWORD *)(*((_QWORD *)v14 + 18) + 52LL) = a3[11];
            *(_QWORD *)(*((_QWORD *)v14 + 18) + 16LL) = 0LL;
            *(_QWORD *)(*((_QWORD *)v14 + 18) + 8LL) = *((_QWORD *)a3 + 1);
            *(_QWORD *)(*((_QWORD *)v14 + 18) + 32LL) = 0LL;
            *(_QWORD *)(*((_QWORD *)v14 + 18) + 24LL) = *((_QWORD *)a3 + 2);
            while ( *v37 >= 0 )
            {
              **((_DWORD **)v14 + 18) = *v14;
              *(_QWORD *)(*((_QWORD *)v14 + 18) + 40LL) = v11;
              *(_WORD *)(*((_QWORD *)v14 + 18) + 62LL) = 16;
              *(_DWORD *)(a1 + 16) |= 0x80000u;
              NtOfsPutData(a1, v43, -1LL, *v14, *((char **)v14 + 18));
              v24 = *(_DWORD *)(a1 + 16) & 0xFFF7FFFF;
              *(_DWORD *)(a1 + 16) = v24;
              v14 = Entry;
              v11 += *Entry;
              v38 = v11;
              v12 = 4096 - (v11 & 0xFFF);
              if ( !Entry[2] )
              {
                break;
              }
              if ( v12 < 0x50 )
              {
                *(_DWORD *)(a1 + 16) = v24 | 0x80000;
                NtOfsPutData(a1, v43, -1LL, v12, 0LL);
                *(_DWORD *)(a1 + 16) &= ~0x80000u;
                v11 += v12;
                v38 = v11;
                v14 = Entry;
              }
              v25 = FsLibRangeTrackBufferExtents(
                      *((unsigned int **)v14 + 17),
                      *((_QWORD *)v14 + 18),
                      v14[1],
                      (int)v14,
                      Lengtha,
                      (__int64)(v14 + 24),
                      v14);
              v14 = Entry;
              Entry[2] = v25;
            }
          }
        }
      }
    }
LABEL_28:
    v13 = v35;
LABEL_46:
    if ( v14 )
    {
      *(_QWORD *)(a6 + 16) = v13;
      v30 = *(_DWORD *)(v13 + 144) | 0x10;
      *(_DWORD *)(v13 + 144) = v30;
      *(_DWORD *)(v13 + 144) = v30 | 0x20;
      if ( v13 == *(_QWORD *)(a5 + 48) )
      {
        *(_QWORD *)(a5 + 48) = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v26 = Entry;
    if ( Entry )
    {
      v27 = (unsigned int *)*((_QWORD *)Entry + 18);
      if ( v27 && v27 != Entry + 4 )
      {
        ExFreePoolWithTag(*((PVOID *)Entry + 18), 0);
        v26 = Entry;
      }
      ExFreeToLookasideListEx(&NtfsRangeTrackLocalStructLookasideList, v26);
    }
  }
  if ( v12 < *a3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x80000u;
    NtOfsPutData(a1, v43, -1LL, v12, 0LL);
    *(_DWORD *)(a1 + 16) &= ~0x80000u;
    v11 += v12;
    v38 = v11;
  }
  *((_QWORD *)a3 + 3) = v11;
  *((_QWORD *)a3 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(a1 + 16) |= 0x80000u;
  NtOfsPutData(a1, v43, -1LL, *a3, (char *)a3);
  *(_DWORD *)(a1 + 16) &= ~0x80000u;
  if ( (a3[10] & 0x200) == 0 )
  {
    v28 = *(_DWORD *)(a2 + 4);
    if ( (v28 & 1) == 0 )
    {
      if ( (v28 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation((_LIST_ENTRY *)a1, a2);
      }
      if ( (a3[10] & 0x80000000) != 0 )
      {
        v41 = v38;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                a2,
                (const UNICODE_STRING *)(a2 + 8),
                16LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v40) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA3002B1A8ELL, v29, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1A8ELL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2B1A8Eu);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 2824846LL);
        }
        LODWORD(Lengthb) = 8;
        NtfsChangeAttributeValue(a1, a2, 0x40u, &v41, Lengthb, 0, 0, 0, 0, v40);
      }
    }
  }
  if ( v10 )
  {
    if ( v40[2] )
    {
      CcUnpinData((PVOID)v40[2]);
      v40[2] = 0LL;
    }
    if ( v40[5] )
    {
      CcUnpinData((PVOID)v40[5]);
      v40[5] = 0LL;
    }
    if ( v40[9] )
    {
      CcUnpinData((PVOID)v40[9]);
    }
  }
}
