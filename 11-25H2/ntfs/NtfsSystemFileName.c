/*
 * XREFs of NtfsSystemFileName @ 0x1402370A8
 * Callers:
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159DC0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A94F0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsUnlockSystemFilePages @ 0x140236C00 (NtfsUnlockSystemFilePages.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x140236EA4 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsLockSystemFilePages @ 0x14028DA94 (NtfsLockSystemFilePages.c)
 * Callees:
 *     <none>
 */

char *__fastcall NtfsSystemFileName(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  char *v4; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 8) <= 0xBu )
  {
    v3 = *(unsigned int *)(a1 + 8);
    v4 = (char *)&NtfsSystemFiles;
    return &v4[16 * v3];
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20100) != 0 && *(_WORD *)(a1 + 34) )
  {
    v3 = *(unsigned __int16 *)(a1 + 34);
    v4 = (char *)&NtfsSystemFilesEx;
    return &v4[16 * v3];
  }
  return (char *)v1;
}
