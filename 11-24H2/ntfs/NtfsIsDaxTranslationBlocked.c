/*
 * XREFs of NtfsIsDaxTranslationBlocked @ 0x14001D2E0
 * Callers:
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsDaxTranslationBlocked(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(a2 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) == 0;
}
