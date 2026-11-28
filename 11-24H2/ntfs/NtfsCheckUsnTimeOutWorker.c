/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1400139E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReleaseFcbTable @ 0x140213CD0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x140216E00 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rdi
  BOOLEAN v6; // r12
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // si
  char v12; // si
  __int64 v13; // rdi
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // [rsp+40h] [rbp-58h]
  __int64 v33; // [rsp+B0h] [rbp+18h] BYREF
  char v34; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  LOBYTE(v33) = 0;
  result = *(unsigned int *)(a2 + 4);
  if ( (result & 1) != 0 )
  {
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, a2, a3);
    v11 = 1;
    v34 = 1;
    if ( *(_QWORD *)(a2 + 40) )
    {
      if ( v3 )
        *v3 = 1;
      do
      {
        v12 = v11 & 0xF7;
        v34 = v12;
        v13 = 0LL;
        v32 = 0LL;
        NtfsAcquireFcbTableShared(v9, a2);
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v14 = *(_QWORD **)(a2 + 2056);
        v15 = (_QWORD *)*v14;
        if ( (_QWORD *)*v14 != v14
          || **(_QWORD **)(a2 + 2072) != *(_QWORD *)(a2 + 2072) && dword_140099DA4 >= (unsigned int)dword_140099DA8 )
        {
          if ( v15 == v14 )
          {
            v16 = *(_QWORD **)(a2 + 2072);
            v34 = v12 | 8;
            v15 = (_QWORD *)*v16;
          }
          v32 = *(v15 - 1);
          _InterlockedAdd((volatile signed __int32 *)(v32 + 28), 1u);
          v12 = v34 | 4;
          v34 |= 4u;
          v13 = v32;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        NtfsReleaseFcbTable(v17, a2);
        if ( !v13 )
          break;
        if ( *(_QWORD *)(v13 + 112) )
        {
          v18 = 0LL;
          if ( *(_WORD *)v13 == 1794 )
          {
            v18 = v13;
          }
          else if ( *(_QWORD *)(v13 + 16) )
          {
            v18 = *(_QWORD *)(v13 + 184);
          }
          do
          {
            if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
              || a1
              && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
               || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL)) )
            {
              if ( v6 )
                break;
            }
            else
            {
              if ( v6 )
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 1432LL), Executive, 0, 0, 0LL);
            }
            v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
          }
          while ( v6 );
          v12 |= 2u;
          v34 = v12;
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 1LL);
          v6 = 0;
        }
        else
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 1LL);
          if ( *(_QWORD *)(v13 + 112) )
          {
            NtfsReleaseFcbEx(a1, v13, 0LL);
            LOBYTE(v31) = 1;
            NtfsAcquirePagingResourceExclusive(a1, v13, v31);
            v12 |= 2u;
            v34 = v12;
            NtfsAcquireExclusiveFcb(a1, v13, 0LL, 1LL);
          }
        }
        if ( (*(_DWORD *)(v13 + 4) & 0x20101) == 0
          && ((v12 & 8) != 0 || !*(_DWORD *)(v13 + 20))
          && (v20 = *(_QWORD *)(v13 + 296)) != 0
          && *(_QWORD *)(v20 + 16)
          && *(_DWORD *)(v20 + 248) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v13, 0x80000000, 0, 0LL, 0LL, 0LL);
          NtfsPurgeFileRecordCache(a1, v21, v22);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          v27 = *(_QWORD *)(v13 + 296);
          if ( v27 && *(_QWORD *)(v27 + 16) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v28 = *(_QWORD *)(v13 + 296) + 16LL;
            v29 = *(_QWORD *)v28;
            v30 = *(_QWORD **)(*(_QWORD *)(v13 + 296) + 24LL);
            if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 || *v30 != v28 )
              __fastfail(3u);
            *v30 = v29;
            *(_QWORD *)(v29 + 8) = v30;
            *(_QWORD *)(*(_QWORD *)(v13 + 296) + 16LL) = 0LL;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
        }
        NtfsAcquireFcbTableShared(v19, a2);
        _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
        NtfsReleaseFcbTable(v23, a2);
        v11 = v34 & 0xFB;
        v34 &= ~4u;
        NtfsTeardownStructures(a1, (__int64)&v33);
        if ( !(_BYTE)v33 )
        {
          if ( *(_QWORD *)(v32 + 112) )
          {
            v24 = v32;
            if ( *(_WORD *)v32 != 1794 )
              v24 = *(_QWORD *)(v32 + 184);
            ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
            v11 &= ~2u;
            v34 = v11;
          }
          NtfsReleaseFcbEx(a1, v32, 0LL);
        }
      }
      while ( v32 );
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
      v25 = *(_QWORD *)(a2 + 2056);
      *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
      *(_QWORD *)(a2 + 2048) = v25;
      if ( dword_140099DA4 >= (unsigned int)dword_140099DA8 )
      {
        v26 = *(_QWORD *)(a2 + 2072);
        *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
        *(_QWORD *)(a2 + 2064) = v26;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    }
    NtfsPurgeFileRecordCache(a1, v8, v10);
    return NtfsReleaseVcb(a1, a2);
  }
  return result;
}
