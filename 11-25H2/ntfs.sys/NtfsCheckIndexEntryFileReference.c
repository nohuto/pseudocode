/*
 * XREFs of NtfsCheckIndexEntryFileReference
 * Callers:
 *     FindNextIndexEntry2
 * Callees:
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCheckIndexEntryFileReference(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)a2 < 0x10u )
  {
    result = *(_QWORD *)(a3 + 184);
    if ( *(_DWORD *)(result + 8) != 5 )
    {
      NtfsAttachCorruption_IndexEntry((__int64)a1, a2, 0x16E00141639LL, a4, a3, *(_WORD *)(a2 + 10), (void *)(a2 + 16));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x16E00141639LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141639u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_LIST_ENTRY **)(a3 + 184),
        1316409LL);
    }
  }
  return result;
}
