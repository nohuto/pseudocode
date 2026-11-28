/*
 * XREFs of IppCleanupRouteManager @ 0x140179270
 * Callers:
 *     IppStartRouteManager @ 0x140179FD0 (IppStartRouteManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     RngUninitializeRngPool @ 0x14015A00C (RngUninitializeRngPool.c)
 */

void __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 23008));
  PplDestroyLookasideList(*(char **)(a1 + 20168), 0x70667049u);
  PplDestroyLookasideList(*(char **)(a1 + 20160), 0x61705049u);
}
