/*
 * XREFs of ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18043C130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18043C4E4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18043CE3C (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDetailsEx(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  HRESULT v8; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v11; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-20h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->pRecInfo = 0LL;
  memset(&pPropVar, 0, sizeof(pPropVar));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, a3, &pPropVar) >= 0 && pPropVar.vt )
  {
    v8 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  else
  {
    v11 = 0LL;
    pidl = 0LL;
    v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v7,
           a2,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v11,
           (struct _ITEMID_CHILD **)&pidl);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v11 + 136LL))(
             v11,
             pidl,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      ILFree(pidl);
    }
  }
  return (unsigned int)v8;
}
