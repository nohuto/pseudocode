/*
 * XREFs of IppCleanupRouteManager
 * Callers:
 *     IppStartRouteManager
 * Callees:
 *     PplDestroyLookasideList
 *     RngUninitializeRngPool
 */

void __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 23008));
  PplDestroyLookasideList(*(char **)(a1 + 20168), 'pfpI');
  PplDestroyLookasideList(*(char **)(a1 + 20160), 'apPI');
}
