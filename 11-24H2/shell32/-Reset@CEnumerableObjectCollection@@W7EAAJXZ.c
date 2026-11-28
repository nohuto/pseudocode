/*
 * XREFs of ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x180252630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::Reset(__int64 a1)
{
  return CEnumFolderItemsMultiLevel::Reset((CEnumFolderItemsMultiLevel *)(a1 - 8));
}
