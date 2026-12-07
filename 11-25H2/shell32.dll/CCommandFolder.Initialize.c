/*
 * XREFs of ?Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CCommandFolder::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rbx

  v2 = (struct _ITEMIDLIST_RELATIVE **)(this + 7);
  ILFree(this[7]);
  return SHILClone(a2, v2);
}
