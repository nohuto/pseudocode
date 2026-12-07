/*
 * XREFs of ?Reset@CEnumerableObjectCollection@@W7EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CEnumFolderItemsMultiLevel@@UEAAJXZ
 */

__int64 __fastcall CEnumerableObjectCollection::Reset(__int64 a1)
{
  return CEnumFolderItemsMultiLevel::Reset((CEnumFolderItemsMultiLevel *)(a1 - 8));
}
