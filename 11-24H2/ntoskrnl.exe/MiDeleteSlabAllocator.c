/*
 * XREFs of MiDeleteSlabAllocator
 * Callers:
 *     <none>
 * Callees:
 *     MiAsyncSlabReplenish
 *     MiFreeSlabEntries
 */

__int64 __fastcall MiDeleteSlabAllocator(__int64 a1, __int64 a2)
{
  MiAsyncSlabReplenish(a2, 0LL, 2);
  MiFreeSlabEntries(a1, a2, 1LL);
  return 0LL;
}
