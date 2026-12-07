/*
 * XREFs of ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z
 * Callees:
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CResultsFolder::GetFolderFromItem(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 result; // rax
  struct _ITEMIDLIST_RELATIVE *v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  result = CResultsFolder::_FolderIDListFromIDList(a2, &v5);
  if ( (int)result >= 0 )
  {
    return SHILClone((const ITEMIDLIST *)v5, a3);
  }
  return result;
}
