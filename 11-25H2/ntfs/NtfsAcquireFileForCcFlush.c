/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x14002CFD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanCheckpoint @ 0x14021FC00 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  PIRP TopLevelIrp; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  PIRP v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v14; // rdi
  BOOLEAN v15; // bp
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // r8

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelIrp = IoGetTopLevelIrp();
  v5 = TopLevelIrp;
  if ( TopLevelIrp
    && ((unsigned __int8)TopLevelIrp & 3) == 0
    && IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL)
    && *((_DWORD *)v5 + 1) == 1397118030 )
  {
    v6 = *((_QWORD *)v5 + 4);
  }
  else
  {
    v6 = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 192) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 192));
  }
  if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
    || (*(_DWORD *)(v1 + 200) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v1 + 184), (v8 = *(_QWORD *)(v7 + 328)) == 0) || !*(_QWORD *)(v8 + 24))
    && (*(_DWORD *)(v7 + 4) & 0x20020100) == 0x20000000 )
  {
    v14 = 0LL;
    v15 = 0;
    if ( *(_WORD *)v1 == 1794 )
    {
      v14 = v1;
    }
    else if ( *(_QWORD *)(v1 + 16) )
    {
      v14 = *(_QWORD *)(v1 + 184);
    }
    do
    {
      if ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
        || v6
        && ((*(_DWORD *)(v6 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
      {
        if ( v15 )
          goto LABEL_28;
      }
      else
      {
        if ( v15 )
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 1432LL), Executive, 0, 0, 0LL);
      }
      v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
    }
    while ( v15 );
    goto LABEL_28;
  }
  LOBYTE(v4) = 1;
  NtfsAcquirePagingShared(v6, v1, v4, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
      || (*(_DWORD *)(v1 + 200) & 0x10) != 0
      && ((v10 = *(_QWORD *)(v1 + 184), (v11 = *(_QWORD *)(v10 + 328)) == 0) || !*(_QWORD *)(v11 + 24))
      && (v12 = *(_DWORD *)(v10 + 4), (v12 & 0x20100) == 0)
      && ((v12 & 0x20000000) != 0 || (v12 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v10, v9)) )
    {
      NtfsReleasePagingResourcePriv(v10, v1);
      LOBYTE(v19) = 1;
      NtfsAcquirePagingResourceExclusive(v6, v1, v19);
LABEL_28:
      if ( !*(_BYTE *)(v1 + 460) || *(_QWORD *)(v1 + 280) )
      {
        if ( (*(_DWORD *)(v1 + 200) & 0x10) == 0
          || (v16 = *(_QWORD *)(v1 + 184), (v17 = *(_QWORD *)(v16 + 328)) != 0) && *(_QWORD *)(v17 + 24)
          || (v18 = *(_DWORD *)(v16 + 4), (v18 & 0x20100) != 0)
          || (v18 & 0x20000000) == 0
          && ((v18 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v16, v3)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL));
        }
      }
    }
  }
  if ( !v5 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
