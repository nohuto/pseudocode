/*
 * XREFs of ?Reset@CEnumFolderItemsMultiLevel@@UEAAJXZ
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W7EAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Reset(CEnumFolderItemsMultiLevel *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
