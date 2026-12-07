/*
 * XREFs of ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     IDListContainerIsConsistent
 */

const struct HIDDENFOLDERDATA *__fastcall CResultsFolder::_HiddenFolderData(const ITEMIDLIST *a1)
{
  __int64 v1; // rbx
  const struct _HIDDENITEMID *v2; // rdi

  v1 = 0LL;
  v2 = ILFindHiddenIDOn(a1, -1091633138);
  if ( v2
    && *(_WORD *)v2 >= 0xAu
    && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v2 + 10), *(unsigned __int16 *)v2 - 10) )
  {
    return v2;
  }
  return (const struct HIDDENFOLDERDATA *)v1;
}
