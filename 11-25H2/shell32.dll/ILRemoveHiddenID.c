/*
 * XREFs of ILRemoveHiddenID
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 */

const struct _HIDDENITEMID *__fastcall ILRemoveHiddenID(const ITEMIDLIST *a1, int a2)
{
  const struct _HIDDENITEMID *result; // rax

  result = ILFindHiddenIDOn(a1, a2);
  if ( result )
  {
    *((_DWORD *)result + 1) = -1091633152;
    return (const struct _HIDDENITEMID *)1;
  }
  return result;
}
