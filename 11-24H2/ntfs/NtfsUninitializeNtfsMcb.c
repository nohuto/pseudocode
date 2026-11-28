/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x14002AA50
 * Callers:
 *     NtfsMoveMcb @ 0x14004BDC0 (NtfsMoveMcb.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // edi
  void ***v3; // rsi
  PSLIST_ENTRY j; // r8
  void **v6; // rcx
  void **v7; // rax
  struct _LOOKASIDE_LIST_EX *v8; // rcx
  _WORD *v9; // rcx
  PSLIST_ENTRY *v10; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(void ****)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        if ( PoolType == PagedPool )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          for ( j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
                j;
                j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
          {
            v9 = (_WORD *)*((_QWORD *)&j[1].Next + 1);
            if ( v9[5] != 1 || (*(_DWORD *)(*(_QWORD *)v9 + 512LL) & 0x400000) != 0 )
            {
              *((_QWORD *)&j->Next + 1) = 0LL;
            }
            else
            {
              j[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
              v10 = (PSLIST_ENTRY *)qword_1400991E8;
              if ( *(__int64 **)qword_1400991E8 != &NtfsMcbLruQueue )
                goto LABEL_24;
              ++NtfsMcbCurrentLevel;
              j->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
              *((_QWORD *)&j->Next + 1) = v10;
              *v10 = j;
              qword_1400991E8 = (__int64)j;
            }
          }
          if ( *(_WORD *)(a1 + 10) == 1 && v3[1] )
          {
            v6 = *v3;
            if ( (*v3)[1] != v3 || (v7 = v3[1], *v7 != v3) )
LABEL_24:
              __fastfail(3u);
            --NtfsMcbCurrentLevel;
            *v7 = v6;
            v6[1] = v7;
            v3[1] = 0LL;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 5));
        if ( *(_DWORD *)(a1 + 16) > 1u )
        {
          if ( *(_WORD *)(a1 + 10) == 1 )
            v8 = &NtfsPagedMcbEntryLookasideList;
          else
            v8 = &NtfsNonPagedMcbEntryLookasideList;
          ExFreeToLookasideListEx(v8, v3);
        }
      }
    }
    if ( *(_DWORD *)(a1 + 16) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return ExCleanupAutoExpandPushLock(a1 + 32);
}
