/*
 * XREFs of ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804221E0
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180421C58 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180421F4C (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x180422084 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1804220A8 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800252D8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x1801B2804 (IDListContainerIsConsistent.c)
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
