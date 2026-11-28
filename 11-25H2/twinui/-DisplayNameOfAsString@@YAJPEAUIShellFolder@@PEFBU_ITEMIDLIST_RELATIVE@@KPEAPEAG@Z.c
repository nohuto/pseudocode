/*
 * XREFs of ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180283970
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180284010 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180285A2C (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028A150 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028C140 (-GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028C300 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DisplayNameOfAsString(struct IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, LPWSTR *a4)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-128h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-118h] BYREF
  LPCITEMIDLIST pidl; // [rsp+178h] [rbp+20h] BYREF

  pidl = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  v6 = SHBindToFolderIDListParent(a1, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &pidl);
  if ( v6 >= 0 )
  {
    memset_0(&pstr, 0, sizeof(pstr));
    v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           pidl,
           a3,
           &pstr);
    if ( v6 >= 0 )
      v6 = StrRetToStrW(&pstr, pidl, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
