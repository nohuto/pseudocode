/*
 * XREFs of ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B808
 * Callers:
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18054AA00 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B48C (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18054B650 (-_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054AE40 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLI.c)
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
             (unsigned __int16 *)a2,
             (__int64)a3,
             a4);
  if ( result == -2147024809 )
    return PSCreateMemoryPropertyStore(a3, a4);
  return result;
}
