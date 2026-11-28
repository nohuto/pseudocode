/*
 * XREFs of ?Initialize@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180428DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rbx

  v2 = (struct _ITEMIDLIST_RELATIVE **)(this + 6);
  ILFree(this[6]);
  return SHILClone(a2, v2);
}
