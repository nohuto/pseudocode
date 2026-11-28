/*
 * XREFs of NtfsSystemFileName @ 0x140237188
 * Callers:
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159EA0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A95D0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsUnlockSystemFilePages @ 0x140236CE0 (NtfsUnlockSystemFilePages.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x140236F84 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsLockSystemFilePages @ 0x14028DB74 (NtfsLockSystemFilePages.c)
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
