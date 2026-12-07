/*
 * XREFs of NtfsAcquirePagingShared
 * Callers:
 *     NtfsAcquireFileForCcFlush
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireScbForReadAhead
 *     NtfsBypassIoStreamResume
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFastQueryStdInfo
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsIssueBypassIo
 *     NtfsMdlReadA
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsReleasePagingRefCount
 */

__int64 __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  unsigned __int8 v4; // di
  char v5; // bp
  __int64 v6; // rsi
  BOOLEAN v10; // al
  __int64 result; // rax
  _DWORD *v12; // rcx
  __int64 v13; // r13
  signed __int32 v14; // r13d
  signed __int32 v15; // r8d
  signed __int32 v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  signed __int32 v19; // eax
  _ERESOURCE *v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v6 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = *(_QWORD *)(a2 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2160LL)) )
    {
      if ( v4 )
      {
        break;
      }
      goto LABEL_6;
    }
    if ( v4 )
    {
      if ( v5 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
        {
          v22 = *(_DWORD **)(a1 + 200);
        }
        else
        {
          v22 = 0LL;
        }
        NtfsReleasePagingRefCount(v22, *(_QWORD *)(v6 + 104), v21);
        v5 = 0;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      }
      v4 = 0;
    }
    if ( !a3 )
    {
      break;
    }
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_6:
    if ( !a4 )
    {
      goto LABEL_7;
    }
    v13 = *(_QWORD *)(v6 + 104);
    if ( *(_QWORD *)(v6 + 112) != v13 + 280 )
    {
      goto LABEL_7;
    }
    v14 = *(_DWORD *)(v13 + 384);
    if ( !v14 || ExGetExclusiveWaiterCount(*(PERESOURCE *)(v6 + 112)) )
    {
      goto LABEL_7;
    }
    while ( 1 )
    {
      v15 = v14;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 384LL), v14 + 1, v14);
      v14 = v16;
      if ( v16 == v15 )
      {
        break;
      }
      if ( !v16 )
      {
        goto LABEL_7;
      }
    }
    if ( v16 )
    {
      v5 = 1;
      v4 = 1;
    }
    else
    {
LABEL_7:
      if ( !v5 && (v10 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 112), a3), v4 = v10, a4) )
      {
        if ( !v10 )
        {
          goto LABEL_14;
        }
        v17 = *(_QWORD *)(v6 + 104);
        v18 = *(_QWORD *)(v6 + 112);
        if ( v18 == v17 + 280 && *(_DWORD *)(v18 + 64) > 1u )
        {
          v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 384), 1u);
          v20 = *(_ERESOURCE **)(v6 + 112);
          if ( v19 )
          {
            ExReleaseResourceLite(v20);
          }
          else
          {
            ExSetResourceOwnerPointer(v20, (PVOID)((unsigned __int64)v20 | 3));
          }
          v5 = 1;
        }
      }
      else if ( !v4 )
      {
        break;
      }
    }
  }
  if ( !a4 )
  {
    return v4;
  }
LABEL_14:
  *a4 = v5;
  if ( !v5 )
  {
    return v4;
  }
  v12 = *(_DWORD **)(a1 + 200);
  if ( !v12 )
  {
    return v4;
  }
  result = v4;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    *v12 |= 0x10000u;
  }
  return result;
}
