/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180384B50
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038560C (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B4E44 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     PropVariantToIDList @ 0x18019E1E4 (PropVariantToIDList.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180384CBC (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        const IID *a3,
        void **a4)
{
  int v5; // eax
  int Object; // ebx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+98h] [rbp+38h] BYREF

  v5 = *((_DWORD *)a2 + 4);
  v12 = *a2;
  v13 = v5;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(a1, &v12);
  if ( Object < 0 )
  {
    v10 = *((_DWORD *)a2 + 4);
    v12 = *a2;
    pidl = 0LL;
    pvar.vt = 0;
    v13 = v10;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v12, &pvar);
    if ( Object >= 0 )
      Object = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&pidl);
    PropVariantClear(&pvar);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)Object;
}
