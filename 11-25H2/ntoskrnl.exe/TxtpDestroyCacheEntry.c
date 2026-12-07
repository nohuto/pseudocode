/*
 * XREFs of TxtpDestroyCacheEntry
 * Callers:
 *     TxtpAddCacheEntry
 *     TxtpClearCache
 * Callees:
 *     BgpFwFreeMemory
 *     BgpGxRectangleDestroy
 */

void __fastcall TxtpDestroyCacheEntry(__int64 a1)
{
  BgpGxRectangleDestroy(*(_QWORD *)(a1 + 48));
  BgpFwFreeMemory(a1);
}
