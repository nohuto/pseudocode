/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1401CA4EC
 * Callers:
 *     NtfsAcquireScbForAsyncLazyWrite @ 0x14002A9D0 (NtfsAcquireScbForAsyncLazyWrite.c)
 *     UndoPass @ 0x1401C917C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB560 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, __int64 a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  BOOLEAN v4; // r15
  unsigned __int64 v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  BOOLEAN v12; // al
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // r14
  struct _ERESOURCE *v21; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v4 = a2;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 184);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 192) + 2328LL), a2) )
      return v2;
    v19 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v19 = *(_QWORD *)(v3 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), v4) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 512) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 288) + 16LL);
      v2 = 1;
      v20 = *(_QWORD *)(v3 + 16);
      if ( *(_WORD *)v3 == 1794 )
        v21 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v21 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v21);
      if ( *(_DWORD *)(v5 + 8) != 6 || !v20 || (unsigned __int8)NtfsAcquirePagingShared(0LL, v3, v4, 0LL) )
        goto LABEL_22;
      v2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 192) + 2328LL));
    return v2;
  }
  if ( *(_QWORD *)(v3 + 16) )
  {
    if ( *(_BYTE *)(v3 + 460) && !*(_QWORD *)(v3 + 280)
      || (*(_DWORD *)(v3 + 200) & 0x10) != 0
      && ((v7 = *(_QWORD *)(v5 + 328)) == 0 || !*(_QWORD *)(v7 + 24))
      && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( 1 )
      {
        if ( (*(_DWORD *)(v5 + 16) & 0x200) == 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 2160LL)) )
        {
          if ( v2 )
            goto LABEL_32;
        }
        else
        {
          if ( v2 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
            v2 = 0;
          }
          if ( !v4 )
            goto LABEL_43;
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v5 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v2 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 112), v4);
        if ( !v2 )
          goto LABEL_43;
      }
    }
    if ( (unsigned __int8)NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
    {
      if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
      {
        if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
          || (v9 = *(_QWORD *)(v3 + 184), (v10 = *(_QWORD *)(v9 + 328)) != 0) && *(_QWORD *)(v10 + 24)
          || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
          || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v9, v8)) )
        {
          v2 = 1;
LABEL_22:
          if ( !IoGetTopLevelIrp() )
            IoSetTopLevelIrp((PIRP)2);
          return v2;
        }
      }
      v17 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v17 = *(_QWORD *)(v3 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      LOBYTE(v18) = v4;
      v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, v18);
LABEL_43:
      if ( v2 )
      {
LABEL_32:
        if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
        {
          if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
            || (v14 = *(_QWORD *)(v3 + 184), (v15 = *(_QWORD *)(v14 + 328)) != 0) && *(_QWORD *)(v15 + 24)
            || (v16 = *(_DWORD *)(v14 + 4), (v16 & 0x20100) != 0)
            || (v16 & 0x20000000) == 0
            && ((v16 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v14, a2)) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 184) + 112LL));
          }
        }
        goto LABEL_22;
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 200) & 8) != 0 || (*(_DWORD *)(v3 + 512) & 0x4000) != 0 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      v12 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), a2);
    }
    else
    {
      if ( *(_WORD *)v3 == 1794 )
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      v12 = ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), a2);
    }
    v2 = v12;
    if ( v12 )
      goto LABEL_22;
  }
  return v2;
}
