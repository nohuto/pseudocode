/*
 * XREFs of ?Initialize@CLayoutFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CLayoutFolder::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rbx

  v2 = (struct _ITEMIDLIST_RELATIVE **)(this + 9);
  ILFree(this[9]);
  return SHILClone(a2, v2);
}
