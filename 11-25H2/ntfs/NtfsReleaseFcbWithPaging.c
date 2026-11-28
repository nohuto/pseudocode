/*
 * XREFs of NtfsReleaseFcbWithPaging @ 0x14001BE60
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B910 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckForSection @ 0x14028CC70 (NtfsCheckForSection.c)
 *     NtfsWriteUsnReason @ 0x1402A642C (NtfsWriteUsnReason.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseFcbWithPaging(__int64 a1, __int64 a2)
{
  __int64 i; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // r14
  _QWORD *j; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rcx

  if ( !*(_DWORD *)(a1 + 24) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(a1 + 8 * i + 40) == a2 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v5 = a2;
        else
          v5 = *(_QWORD *)(a2 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
        if ( *(_QWORD *)(a1 + 40) == a2 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == a2 )
          *(_QWORD *)(a1 + 48) = 0LL;
        break;
      }
    }
  }
  v6 = *(_QWORD *)(a2 + 80);
  v7 = (_QWORD *)(a2 + 80);
  if ( v6 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return;
      if ( *(_QWORD **)(v6 + 8) != v7 || (v8 = *(_QWORD **)(a2 + 88), (_QWORD *)*v8 != v7) )
LABEL_45:
        __fastfail(3u);
      *v8 = v6;
      v9 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v6 + 8) = v8;
      *v7 = 0LL;
      v10 = *(_QWORD **)(a1 + 272);
      if ( v10 != (_QWORD *)(a1 + 272) )
      {
        v11 = 0LL;
        while ( v10 != v9 )
        {
          if ( *((_WORD *)v10 - 4) == 1831 )
          {
            v11 = v10 - 1;
            break;
          }
          v10 = (_QWORD *)*v10;
        }
        if ( v11 )
        {
          do
          {
            v12 = 0LL;
            if ( (_QWORD *)*v9 != v9 )
            {
              for ( j = (_QWORD *)v11[1]; j != v9; j = (_QWORD *)*j )
              {
                if ( *((_WORD *)j - 4) == 1831 )
                {
                  v12 = j - 1;
                  break;
                }
              }
            }
            v14 = v11[10];
            if ( v14 )
            {
              if ( *(_QWORD *)(v14 + 184) != a2 )
                goto LABEL_37;
              if ( (*(_DWORD *)(v14 + 200) & 0x2000) != 0 || (*(_DWORD *)(v14 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v14 + 256) == 256 && (*(_DWORD *)(v14 + 512) & 0x40) != 0 )
                  *(_DWORD *)(v14 + 256) = 0;
                v18 = v11[10];
                if ( (*(_DWORD *)(v18 + 200) & 0x2000) != 0 || (*(_DWORD *)(v18 + 512) & 0x4000) != 0 )
                {
                  if ( (*(_DWORD *)(v18 + 200) & 0x2000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v18 + 200), 0xFFFFDFFF);
                  *(_DWORD *)(v11[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v11[10] + 120LL, v11[10] + 160LL);
              *(_QWORD *)(v11[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v11[10] + 120LL, v11[10] + 160LL);
            }
            v15 = v11[1];
            if ( *(_QWORD **)(v15 + 8) != v11 + 1 )
              goto LABEL_45;
            v16 = (_QWORD *)v11[2];
            if ( (_QWORD *)*v16 != v11 + 1 )
              goto LABEL_45;
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            if ( v11 != (_QWORD *)(a1 + 544) )
              ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v11);
LABEL_37:
            v11 = v12;
          }
          while ( v12 );
        }
      }
      if ( *(int *)(a2 + 176) < 0 )
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
    v17 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v17 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v17);
}
