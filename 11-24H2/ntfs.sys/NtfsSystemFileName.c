/*
 * XREFs of NtfsSystemFileName
 * Callers:
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLockSystemFilePages
 *     NtfsPurgeCacheSection
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 *     NtfsUnlockSystemFilePages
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
