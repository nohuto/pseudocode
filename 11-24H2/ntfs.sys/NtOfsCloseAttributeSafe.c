/*
 * XREFs of NtOfsCloseAttributeSafe
 * Callers:
 *     NtfsDeleteUsnJournal
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     NtfsDecrementCloseCounts
 */

void __fastcall NtOfsCloseAttributeSafe(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
  }
}
