/*
 * XREFs of CmSiWaitForSingleEvent
 * Callers:
 *     CmpHiveCacheClaimHiveEntry
 *     CmpHiveCacheEntryCleanup
 *     CmpOpenHiveFile
 * Callees:
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall CmSiWaitForSingleEvent(__int64 a1)
{
  return KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
}
