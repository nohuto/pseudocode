/*
 * XREFs of ?Reset@CEnumFolderItemsMultiLevel@@UEAAJXZ @ 0x18024EF40
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x18024EF50 (-Reset@CEnumerableObjectCollection@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Reset(CEnumFolderItemsMultiLevel *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
