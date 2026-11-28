/*
 * XREFs of IDListContainerIsConsistent @ 0x1801AC504
 * Callers:
 *     PropVariantToIDList @ 0x180182B50 (PropVariantToIDList.c)
 *     ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x18026E3A4 (-_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CDA30 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x18042A660 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054C628 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180569B58 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  BOOL v2; // r8d
  UINT v3; // r9d
  UINT cb; // r10d

  v2 = 0;
  v3 = 2;
  if ( cbAlloc >= 2 )
  {
    do
    {
      if ( pidl->mkid.cb < 2u )
        break;
      cb = pidl->mkid.cb;
      if ( cb > cbAlloc - v3 )
        break;
      v3 += cb;
      pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
    while ( v3 <= cbAlloc );
    if ( v3 <= cbAlloc && !pidl->mkid.cb )
      return 1;
  }
  return v2;
}
