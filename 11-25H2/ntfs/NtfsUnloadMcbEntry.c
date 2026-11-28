/*
 * XREFs of NtfsUnloadMcbEntry @ 0x14001017C
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x140010AD0 (NtfsEnchainNewMcbs.c)
 */

void __fastcall NtfsUnloadMcbEntry(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  void ***v5; // rbx
  void **v6; // rcx
  void **v7; // rax
  struct _LOOKASIDE_LIST_EX *v8; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  v4 = 32LL * a2;
  v5 = *(void ****)(v4 + v2 + 16);
  *(_QWORD *)(v4 + v2 + 16) = 0LL;
  if ( v5 )
  {
    if ( PoolType == PagedPool )
    {
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      if ( *(_WORD *)(a1 + 10) == 1 && v5[1] )
      {
        v6 = *v5;
        if ( (*v5)[1] != v5 || (v7 = v5[1], *v7 != v5) )
          __fastfail(3u);
        --NtfsMcbCurrentLevel;
        *v7 = v6;
        v6[1] = v7;
        v5[1] = 0LL;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v5 + 5));
    if ( *(_DWORD *)(a1 + 16) != 1 )
    {
      v8 = &NtfsPagedMcbEntryLookasideList;
      if ( *(_WORD *)(a1 + 10) != 1 )
        v8 = &NtfsNonPagedMcbEntryLookasideList;
      ExFreeToLookasideListEx(v8, v5);
    }
  }
}
