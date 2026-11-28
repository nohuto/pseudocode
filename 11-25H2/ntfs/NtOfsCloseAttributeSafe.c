/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x140189E10
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
  return result;
}
