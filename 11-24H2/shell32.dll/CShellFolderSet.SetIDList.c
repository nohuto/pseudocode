/*
 * XREFs of ?SetIDList@CShellFolderSet@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CShellFolderSet::SetIDList(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !this[2] )
  {
    return SHILClone(a2, this + 2);
  }
  return result;
}
