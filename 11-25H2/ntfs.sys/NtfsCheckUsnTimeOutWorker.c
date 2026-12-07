/*
 * XREFs of NtfsCheckUsnTimeOutWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbTableShared
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsExceptionFilter
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsTeardownStructures
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  BOOLEAN v6; // r12
  __int64 v7; // rcx
  char v8; // si
  char v9; // si
  __int64 v10; // rdi
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // [rsp+40h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  char v28; // [rsp+B8h] [rbp+20h]

  v6 = 0;
  LOBYTE(v27) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v8 = 1;
    v28 = 1;
    if ( *(_QWORD *)(a2 + 40) )
    {
      if ( a3 )
      {
        *a3 = 1;
      }
      do
      {
        v9 = v8 & 0xF7;
        v28 = v9;
        v10 = 0LL;
        v26 = 0LL;
        NtfsAcquireFcbTableShared(v7, a2);
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v11 = *(_QWORD **)(a2 + 2056);
        v12 = (_QWORD *)*v11;
        if ( (_QWORD *)*v11 != v11
          || **(_QWORD **)(a2 + 2072) != *(_QWORD *)(a2 + 2072) && dword_140099D64 >= (unsigned int)dword_140099D68 )
        {
          if ( v12 == v11 )
          {
            v13 = *(_QWORD **)(a2 + 2072);
            v28 = v9 | 8;
            v12 = (_QWORD *)*v13;
          }
          v26 = *(v12 - 1);
          _InterlockedAdd((volatile signed __int32 *)(v26 + 28), 1u);
          v9 = v28 | 4;
          v28 |= 4u;
          v10 = v26;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        NtfsReleaseFcbTable(v14, a2);
        if ( !v10 )
        {
          break;
        }
        if ( *(_QWORD *)(v10 + 112) )
        {
          v15 = 0LL;
          if ( *(_WORD *)v10 == 1794 )
          {
            v15 = v10;
          }
          else if ( *(_QWORD *)(v10 + 16) )
          {
            v15 = *(_QWORD *)(v10 + 184);
          }
          do
          {
            if ( (*(_DWORD *)(v15 + 16) & 0x200) == 0
              || a1
              && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
               || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 2160LL)) )
            {
              if ( v6 )
              {
                break;
              }
            }
            else
            {
              if ( v6 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v15 + 96) + 1432LL), Executive, 0, 0, 0LL);
            }
            v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 112), 1u);
          }
          while ( v6 );
          v9 |= 2u;
          v28 = v9;
          NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
          v6 = 0;
        }
        else
        {
          NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
          if ( *(_QWORD *)(v10 + 112) )
          {
            NtfsReleaseFcbEx(a1, v10, 0);
            NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
            v9 |= 2u;
            v28 = v9;
            NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
          }
        }
        if ( (*(_DWORD *)(v10 + 4) & 0x20101) == 0
          && ((v9 & 8) != 0 || !*(_DWORD *)(v10 + 20))
          && (v17 = *(_QWORD *)(v10 + 296)) != 0
          && *(_QWORD *)(v17 + 16)
          && *(_DWORD *)(v17 + 248) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
          NtfsPurgeFileRecordCache(a1);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          v22 = *(_QWORD *)(v10 + 296);
          if ( v22 && *(_QWORD *)(v22 + 16) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v23 = *(_QWORD *)(v10 + 296) + 16LL;
            v24 = *(_QWORD *)v23;
            v25 = *(_QWORD **)(*(_QWORD *)(v10 + 296) + 24LL);
            if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v25 != v23 )
            {
              __fastfail(3u);
            }
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            *(_QWORD *)(*(_QWORD *)(v10 + 296) + 16LL) = 0LL;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
        }
        NtfsAcquireFcbTableShared(v16, a2);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        NtfsReleaseFcbTable(v18, a2);
        v8 = v28 & 0xFB;
        v28 &= ~4u;
        NtfsTeardownStructures(a1, v26, 0LL, 0, (char *)&v27);
        if ( !(_BYTE)v27 )
        {
          if ( *(_QWORD *)(v26 + 112) )
          {
            v19 = v26;
            if ( *(_WORD *)v26 != 1794 )
            {
              v19 = *(_QWORD *)(v26 + 184);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
            v8 &= ~2u;
            v28 = v8;
          }
          NtfsReleaseFcbEx(a1, v26, 0);
        }
      }
      while ( v26 );
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
      v20 = *(_QWORD *)(a2 + 2056);
      *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
      *(_QWORD *)(a2 + 2048) = v20;
      if ( dword_140099D64 >= (unsigned int)dword_140099D68 )
      {
        v21 = *(_QWORD *)(a2 + 2072);
        *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
        *(_QWORD *)(a2 + 2064) = v21;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsReleaseVcb(a1, a2);
  }
}
