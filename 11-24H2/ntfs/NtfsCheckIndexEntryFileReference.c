/*
 * XREFs of NtfsCheckIndexEntryFileReference @ 0x14001EF10
 * Callers:
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsCheckIndexEntryFileReference(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)a2 < 0x10u )
  {
    result = *(_QWORD *)(a3 + 184);
    if ( *(_DWORD *)(result + 8) != 5 )
    {
      NtfsAttachCorruption_IndexEntry(a1, a2, 1316409, a4, a3, *(_WORD *)(a2 + 10), (void *)(a2 + 16));
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x16E00141639LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141639u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1316409LL);
    }
  }
  return result;
}
