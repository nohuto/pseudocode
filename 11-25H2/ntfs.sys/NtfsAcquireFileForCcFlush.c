/*
 * XREFs of NtfsAcquireFileForCcFlush
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsCleanCheckpoint
 *     NtfsGetPurgeKernelEAState
 *     NtfsReleasePagingResourcePriv
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  PIRP TopLevelIrp; // rax
  PIRP v3; // rsi
  __int64 Flink; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // rdi
  BOOLEAN v12; // bp
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v1 + 16) )
  {
    return 0LL;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v3 = TopLevelIrp;
  if ( TopLevelIrp
    && ((unsigned __int8)TopLevelIrp & 3) == 0
    && IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL)
    && *(_DWORD *)(&v3->Size + 1) == 1397118030 )
  {
    Flink = (__int64)v3->ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 192) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 192));
  }
  if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
    || (*(_DWORD *)(v1 + 200) & 0x10) != 0
    && ((v5 = *(_QWORD *)(v1 + 184), (v6 = *(_QWORD *)(v5 + 328)) == 0) || !*(_QWORD *)(v6 + 24))
    && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
  {
    v11 = 0LL;
    v12 = 0;
    if ( *(_WORD *)v1 == 1794 )
    {
      v11 = v1;
    }
    else if ( *(_QWORD *)(v1 + 16) )
    {
      v11 = *(_QWORD *)(v1 + 184);
    }
    do
    {
      if ( (*(_DWORD *)(v11 + 16) & 0x200) == 0
        || Flink
        && ((*(_DWORD *)(Flink + 16) & 0x40000000) != 0
         || (*(_DWORD *)(*(_QWORD *)(Flink + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL)) )
      {
        if ( v12 )
        {
          goto LABEL_28;
        }
      }
      else
      {
        if ( v12 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 1432LL), Executive, 0, 0, 0LL);
      }
      v12 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
    }
    while ( v12 );
    goto LABEL_28;
  }
  NtfsAcquirePagingShared(Flink, v1, 1u, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
      || (*(_DWORD *)(v1 + 200) & 0x10) != 0
      && ((v7 = *(_QWORD *)(v1 + 184), (v8 = *(_QWORD *)(v7 + 328)) == 0) || !*(_QWORD *)(v8 + 24))
      && (v9 = *(_DWORD *)(v7 + 4), (v9 & 0x20100) == 0)
      && ((v9 & 0x20000000) != 0 || (v9 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v7)) )
    {
      NtfsReleasePagingResourcePriv(v7, v1);
      NtfsAcquirePagingResourceExclusive(Flink, v1, 1u);
LABEL_28:
      if ( !*(_BYTE *)(v1 + 460) || *(_QWORD *)(v1 + 280) )
      {
        if ( (*(_DWORD *)(v1 + 200) & 0x10) == 0
          || (v13 = *(_QWORD *)(v1 + 184), (v14 = *(_QWORD *)(v13 + 328)) != 0) && *(_QWORD *)(v14 + 24)
          || (v15 = *(_DWORD *)(v13 + 4), (v15 & 0x20100) != 0)
          || (v15 & 0x20000000) == 0 && ((v15 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v13)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL));
        }
      }
    }
  }
  if ( !v3 )
  {
    IoSetTopLevelIrp((PIRP)3);
  }
  return 0LL;
}
