/*
 * XREFs of ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x18042A660
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18042A0D8 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042A3CC (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18042A504 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18042A528 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180022048 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x1801AC504 (IDListContainerIsConsistent.c)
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
