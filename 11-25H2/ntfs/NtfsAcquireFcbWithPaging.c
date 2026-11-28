/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x140016F20
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     TxfThawRmForSnapshot @ 0x1401FAE28 (TxfThawRmForSnapshot.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1402355E0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePointEx @ 0x14025526C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x1402556B8 (NtfsSetReparsePoint.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B910 (NtfsAcquireParentForSystemFile.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsCheckForSection @ 0x14028CC70 (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1402A642C (NtfsWriteUsnReason.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rdi
  __int64 *v8; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  char v13; // r13
  __int64 v14; // rcx
  unsigned __int8 v15; // di
  __int64 *v16; // rdx
  __int64 v18; // rdi
  BOOLEAN v19; // si
  __int64 i; // rcx
  __int64 v21; // rax
  BOOLEAN v22; // dl
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 **v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rdi
  _QWORD *v28; // r15
  _QWORD *v29; // r12
  _QWORD *j; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  struct _ERESOURCE *v34; // rcx
  __int64 v35; // rcx
  BOOLEAN v37; // [rsp+88h] [rbp+20h]

  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v37 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
LABEL_2:
    v37 = 0;
  else
    v37 = 1;
LABEL_3:
  v7 = *(_QWORD *)(a1 + 56);
  v8 = (__int64 *)(a1 + 40);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      if ( *(_WORD *)v10 == 1794 )
        v11 = *v8;
      else
        v11 = *(_QWORD *)(v10 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
      if ( *(_QWORD *)(a1 + 40) == v10 )
        *(_QWORD *)(a1 + 40) = 0LL;
      if ( *(_QWORD *)(a1 + 48) == v10 )
        *(_QWORD *)(a1 + 48) = 0LL;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    FsRtlReleaseEofLock(v7 + 120, v7 + 160);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal(a1 + 64);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v12 = (_QWORD *)(a2 + 112);
  v13 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*v12 )
      goto LABEL_18;
    v18 = 0LL;
    v19 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v18 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v18 = *(_QWORD *)(a2 + 184);
    }
    while ( (*(_DWORD *)(v18 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL)) )
    {
      if ( v19 )
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      if ( !v37 )
      {
LABEL_88:
        if ( (a4 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902391LL);
          JUMPOUT(0x140017550LL);
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_87:
      v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), v37);
      if ( !v19 )
        goto LABEL_88;
    }
    if ( !v19 )
      goto LABEL_87;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v21 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v21 || v21 == a2 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = a2;
        break;
      }
    }
    v13 = 1;
    v12 = (_QWORD *)(a2 + 112);
LABEL_18:
    if ( (a4 & 0x10) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        v22 = 0;
      }
      else if ( (a4 & 4) != 0 )
      {
        v22 = 1;
      }
      else
      {
        v22 = *(_BYTE *)(a1 + 12) & 1;
      }
      if ( *(_WORD *)a2 == 1794 )
        v23 = a2;
      else
        v23 = *(_QWORD *)(a2 + 184);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), v22) )
      {
        if ( (a4 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902887LL);
          __debugbreak();
        }
        v15 = 0;
        goto LABEL_100;
      }
      v16 = (__int64 *)(a2 + 80);
      if ( *(_QWORD *)(a2 + 80) )
        ++*(_WORD *)(a2 + 32);
      v15 = 1;
      v12 = (_QWORD *)(a2 + 112);
LABEL_21:
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || v13 || !*v12 )
        return v15;
      v24 = *v16;
      if ( !*v16 )
        goto LABEL_77;
      if ( *(_WORD *)(a2 + 32) != 1 )
        goto LABEL_76;
      if ( !*(_DWORD *)(a1 + 24) )
      {
        if ( *(__int64 **)(v24 + 8) != v16 || (v25 = (__int64 **)v16[1], *v25 != v16) )
LABEL_98:
          __fastfail(3u);
        *v25 = (__int64 *)v24;
        *(_QWORD *)(v24 + 8) = v25;
        *(_QWORD *)(a2 + 80) = 0LL;
        v26 = *(_QWORD **)(a1 + 272);
        if ( v26 == (_QWORD *)(a1 + 272) )
          goto LABEL_74;
        v27 = 0LL;
        while ( v26 != (_QWORD *)(a1 + 272) )
        {
          if ( *((_WORD *)v26 - 4) == 1831 )
          {
            v27 = v26 - 1;
            break;
          }
          v26 = (_QWORD *)*v26;
        }
        if ( !v27 )
        {
LABEL_74:
          if ( *(int *)(a2 + 176) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_76:
          --*(_WORD *)(a2 + 32);
LABEL_77:
          if ( *(_WORD *)a2 == 1794 )
            v34 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          else
            v34 = *(struct _ERESOURCE **)(a2 + 8);
          ExReleaseResourceLite(v34);
          continue;
        }
        v28 = (_QWORD *)(a1 + 272);
        while ( 2 )
        {
          v29 = 0LL;
          if ( (_QWORD *)*v28 != v28 )
          {
            for ( j = (_QWORD *)v27[1]; j != v28; j = (_QWORD *)*j )
            {
              if ( *((_WORD *)j - 4) == 1831 )
              {
                v29 = j - 1;
                break;
              }
            }
          }
          v31 = v27[10];
          if ( v31 )
          {
            if ( *(_QWORD *)(v31 + 184) == a2 )
            {
              if ( (*(_DWORD *)(v31 + 200) & 0x2000) != 0 || (*(_DWORD *)(v31 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v31 + 256) == 256 && (*(_DWORD *)(v31 + 512) & 0x40) != 0 )
                  *(_DWORD *)(v31 + 256) = 0;
                v35 = v27[10];
                if ( (*(_DWORD *)(v35 + 200) & 0x2000) != 0 || (*(_DWORD *)(v35 + 512) & 0x4000) != 0 )
                {
                  if ( (*(_DWORD *)(v35 + 200) & 0x2000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v35 + 200), 0xFFFFDFFF);
                  *(_DWORD *)(v27[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v27[10] + 120LL, v27[10] + 160LL);
              *(_QWORD *)(v27[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v27[10] + 120LL, v27[10] + 160LL);
              goto LABEL_69;
            }
          }
          else
          {
LABEL_69:
            v32 = v27[1];
            if ( *(_QWORD **)(v32 + 8) != v27 + 1 )
              goto LABEL_98;
            v33 = (_QWORD *)v27[2];
            if ( (_QWORD *)*v33 != v27 + 1 )
              goto LABEL_98;
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            if ( v27 != (_QWORD *)(a1 + 544) )
              ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v27);
          }
          v27 = v29;
          if ( !v29 )
            goto LABEL_74;
          continue;
        }
      }
      continue;
    }
    break;
  }
  v15 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
  if ( v15 )
  {
    v16 = (__int64 *)(a2 + 80);
    goto LABEL_21;
  }
LABEL_100:
  if ( v13 )
  {
    NtfsReleasePagingResourcePriv(v14, a2);
    if ( *(_QWORD *)(a1 + 40) == a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
  }
  return v15;
}
