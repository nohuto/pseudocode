/*
 * XREFs of ?Reset@CEnumFolderItemsMultiLevel@@UEAAJXZ @ 0x180252620
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x180252630 (-Reset@CEnumerableObjectCollection@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Reset(CEnumFolderItemsMultiLevel *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
