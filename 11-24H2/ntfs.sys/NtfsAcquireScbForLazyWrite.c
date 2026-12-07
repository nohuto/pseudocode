/*
 * XREFs of NtfsAcquireScbForLazyWrite
 * Callers:
 *     NtfsAcquireScbForAsyncLazyWrite
 *     NtfsCheckpointVolume
 *     NtfsCloseAttributesFromRestart
 *     UndoPass
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsGetPurgeKernelEAState
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  BOOLEAN v11; // al
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // r14
  _ERESOURCE *v19; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 184);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 192) + 2328LL), a2) )
    {
      return v2;
    }
    v17 = v3;
    if ( *(_WORD *)v3 != 1794 )
    {
      v17 = *(_QWORD *)(v3 + 184);
    }
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL), a2) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 512) & 0x10000) != 0 )
      {
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 288) + 16LL);
      }
      v2 = 1;
      v18 = *(_QWORD *)(v3 + 16);
      if ( *(_WORD *)v3 == 1794 )
      {
        v19 = (_ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      }
      else
      {
        v19 = *(_ERESOURCE **)(v3 + 8);
      }
      ExReleaseResourceLite(v19);
      if ( *(_DWORD *)(v5 + 8) != 6 || !v18 || (unsigned __int8)NtfsAcquirePagingShared(0LL, v3, a2, 0LL) )
      {
        goto LABEL_22;
      }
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
      {
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v5 + 16) & 0x200) == 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 2160LL)) )
        {
          if ( v2 )
          {
            goto LABEL_32;
          }
        }
        else
        {
          if ( v2 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
            v2 = 0;
          }
          if ( !a2 )
          {
            goto LABEL_43;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v5 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v2 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 112), a2);
        if ( !v2 )
        {
          goto LABEL_43;
        }
      }
    }
    if ( (unsigned __int8)NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
    {
      if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
      {
        if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
          || (v8 = *(_QWORD *)(v3 + 184), (v9 = *(_QWORD *)(v8 + 328)) != 0) && *(_QWORD *)(v9 + 24)
          || (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) != 0)
          || (v10 & 0x20000000) == 0 && ((v10 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v8)) )
        {
          v2 = 1;
LABEL_22:
          if ( !IoGetTopLevelIrp() )
          {
            IoSetTopLevelIrp((PIRP)2);
          }
          return v2;
        }
      }
      v16 = v3;
      if ( *(_WORD *)v3 != 1794 )
      {
        v16 = *(_QWORD *)(v3 + 184);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
LABEL_43:
      if ( v2 )
      {
LABEL_32:
        if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
        {
          if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
            || (v13 = *(_QWORD *)(v3 + 184), (v14 = *(_QWORD *)(v13 + 328)) != 0) && *(_QWORD *)(v14 + 24)
            || (v15 = *(_DWORD *)(v13 + 4), (v15 & 0x20100) != 0)
            || (v15 & 0x20000000) == 0 && ((v15 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v13)) )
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
      {
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v11 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), a2);
    }
    else
    {
      if ( *(_WORD *)v3 == 1794 )
      {
        v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v11 = ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), a2);
    }
    v2 = v11;
    if ( v11 )
    {
      goto LABEL_22;
    }
  }
  return v2;
}
