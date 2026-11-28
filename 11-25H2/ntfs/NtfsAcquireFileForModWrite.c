/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x14001DA30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x14023D7C0 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( *(_BYTE *)(v3 + 460) && !*(_QWORD *)(v3 + 280)
    || (*(_DWORD *)(v3 + 200) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v3 + 184), (v8 = *(_QWORD *)(v7 + 328)) == 0) || !*(_QWORD *)(v8 + 24))
    && (*(_DWORD *)(v7 + 4) & 0x20020100) == 0x20000000 )
  {
    v14 = 0LL;
    if ( *(_WORD *)v3 == 1794 )
    {
      v14 = v3;
    }
    else if ( *(_QWORD *)(v3 + 16) )
    {
      v14 = *(_QWORD *)(v3 + 184);
    }
    while ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
         || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
    {
      if ( v4 )
      {
LABEL_29:
        if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
        {
          if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
            || (v15 = *(_QWORD *)(v3 + 184), (v16 = *(_QWORD *)(v15 + 328)) != 0) && *(_QWORD *)(v16 + 24)
            || (v17 = *(_DWORD *)(v15 + 4), (v17 & 0x20100) != 0)
            || (v17 & 0x20000000) == 0 && ((v17 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 184) + 112LL));
          }
        }
        goto LABEL_13;
      }
      v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 0);
      if ( !v4 )
        goto LABEL_20;
    }
    goto LABEL_50;
  }
  if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(0LL, v3, 0LL) )
  {
LABEL_20:
    *a3 = 0LL;
    return v4 == 0 ? 0xC00000D8 : 0;
  }
  if ( *(_BYTE *)(v3 + 460) && !*(_QWORD *)(v3 + 280)
    || (*(_DWORD *)(v3 + 200) & 0x10) != 0
    && ((v9 = *(_QWORD *)(v3 + 184), (v10 = *(_QWORD *)(v9 + 328)) == 0) || !*(_QWORD *)(v10 + 24))
    && (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) == 0)
    && ((v11 & 0x20000000) != 0 || (v11 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
  {
    NtfsReleasePagingResourcePriv(v9, v3);
    v14 = 0LL;
    if ( *(_WORD *)v3 == 1794 )
    {
      v14 = v3;
    }
    else if ( *(_QWORD *)(v3 + 16) )
    {
      v14 = *(_QWORD *)(v3 + 184);
    }
    while ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
         || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
    {
      if ( v4 )
        goto LABEL_29;
      v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 0);
      if ( !v4 )
        goto LABEL_20;
    }
LABEL_50:
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
      v4 = 0;
    }
    goto LABEL_20;
  }
  v4 = 1;
LABEL_13:
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 112LL);
  if ( *(_BYTE *)(v3 + 460) )
  {
    if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 120, v3 + 160) )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *(_QWORD *)(v3 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
      goto LABEL_20;
    }
    if ( *a2 > *(_QWORD *)(v3 + 464)
      && *a2 < *(_QWORD *)(v3 + 32)
      && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 200) & 0x40000) == 0) )
    {
      NtfsReleasePagingResourcePriv(v12, v3);
      v4 = 0;
      *a3 = 0LL;
    }
    FsRtlReleaseHeaderMutex(v3 + 120, v3 + 160);
  }
  return v4 == 0 ? 0xC00000D8 : 0;
}
