/*
 * XREFs of CmSiSetEvent
 * Callers:
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCachePopulateHiveEntry
 *     CmpHiveCachePopulateHiveEntryThread
 * Callees:
 *     KeSetEvent
 */

__int64 __fastcall CmSiSetEvent(__int64 a1)
{
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  return 0LL;
}
