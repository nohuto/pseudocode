/*
 * XREFs of ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180421F4C
 * Callers:
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180420180 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180421210 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804221E0 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::_FolderIDListFromIDList(
        const struct _ITEMID_CHILD *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // ebx
  const struct HIDDENFOLDERDATA *v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = CResultsFolder::_HiddenFolderData(a1);
  if ( v4 )
  {
    *a2 = (const struct HIDDENFOLDERDATA *)((char *)v4 + 10);
    return 0;
  }
  return v3;
}
