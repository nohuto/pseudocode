/*
 * XREFs of NtfsEnchainNewMcbs @ 0x140010AD0
 * Callers:
 *     NtfsUnloadMcbEntry @ 0x14001017C (NtfsUnloadMcbEntry.c)
 *     NtfsInsertNewRange @ 0x1400106AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x140011314 (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x140011600 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x14004BDC0 (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _WORD *v2; // rcx
  _QWORD *v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_WORD *)i[3];
    if ( v2[5] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 512LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      i[2] = MEMORY[0xFFFFF78000000320];
      v3 = (_QWORD *)qword_1400991E8;
      if ( *(__int64 **)qword_1400991E8 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      *v3 = i;
      qword_1400991E8 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
