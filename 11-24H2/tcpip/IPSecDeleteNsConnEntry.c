/*
 * XREFs of IPSecDeleteNsConnEntry @ 0x14018B740
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026908C (IPSecCreateNsConnentryInbound.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x140269170 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecClearNatShimContext @ 0x140274558 (IPSecClearNatShimContext.c)
 * Callees:
 *     IPSecSetNsConnectionEntryDeleted @ 0x140269634 (IPSecSetNsConnectionEntryDeleted.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecDeleteNsConnEntry(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( (*(_DWORD *)(a1 + 144) & 1) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 88);
    *(_DWORD *)(a1 + 144) &= ~1u;
    IPSecSetNsConnectionEntryDeleted(a1);
  }
  if ( (*(_DWORD *)(a1 + 144) & 2) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 112);
    *(_DWORD *)(a1 + 144) &= ~2u;
  }
  return IPSecDerefNsConnEntry(a1, &v3);
}
