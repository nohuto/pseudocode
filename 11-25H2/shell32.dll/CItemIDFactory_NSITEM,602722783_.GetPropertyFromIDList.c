/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *PropertyStorage; // rax
  HRESULT v5; // r10d
  const PROPERTYKEY *v6; // r11
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  cb = 0;
  PropertyStorage = CItemIDFactory<NSITEM,602722783>::GetPropertyStorage(a1, &cb);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)PropertyStorage, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
    {
      return (unsigned int)-2147023288;
    }
  }
  return (unsigned int)v5;
}
