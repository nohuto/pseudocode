/*
 * XREFs of NtfsBackoutFailedOpensPriv @ 0x1401B3D94
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDecrementCleanupCounts @ 0x14001C640 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsDeleteCcb @ 0x14018EED0 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1401B3BE0 (TxfCheckForFloaterDelete.c)
 *     NtfsRemoveShareAccess @ 0x1401B3F70 (NtfsRemoveShareAccess.c)
 */

void __fastcall NtfsBackoutFailedOpensPriv(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax

  v9 = *(_QWORD *)(*a5 + 72);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( *(_QWORD *)(*a5 + 72) )
  {
    v10 = *a5 + 56;
    v11 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v12 = *(_QWORD **)(*a5 + 64), *v12 != v10) )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(*a5 + 72) = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( (*(_DWORD *)(*a5 + 4) & 8) != 0 )
  {
    v13 = 1LL;
  }
  else
  {
    v13 = 2LL;
    if ( *(_BYTE *)(*a5 + 88) != 4 )
      v13 = 0LL;
  }
  NtfsRemoveShareAccess(a2, v13, a4, v9);
  TxfCheckForFloaterDelete(*(_QWORD *)(a2 + 40), a4, *a5);
  if ( *(int *)(*a5 + 4) >= 0 || (v14 = 1, (*(_DWORD *)(*a5 + 8) & 2) != 0) )
    v14 = 0;
  NtfsDecrementCleanupCounts(a1, (__int64)a4, v9, *(_DWORD *)(a2 + 80) & 8, v14);
  if ( *(_QWORD *)(*a5 + 80) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
    v15 = *(_QWORD *)(*a5 + 80);
    if ( *(_DWORD *)(v15 + 36) )
    {
      --*(_DWORD *)(*(_QWORD *)(v15 + 8) + 12LL);
    }
    else
    {
      if ( v9 )
        --*(_DWORD *)(v9 + 32);
      --*(_WORD *)(*(_QWORD *)(a3 + 328) + 144LL);
      --*(_DWORD *)(a4[66] + 36LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a5 + 80) + 4LL) |= 8u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
  }
  NtfsDecrementCloseCounts(a1, (__int64)a4, v9, (*(_DWORD *)(a3 + 4) & 4) != 0, *(_WORD *)(a2 + 75) == 0, 1, 0LL);
  NtfsDeleteCcb(a3, (__int16 **)a5);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
}
