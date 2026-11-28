/*
 * XREFs of ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045AFD8
 * Callers:
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x18045AF18 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1802C9BFC (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CPublishedItemsService::_ShouldUpdatePublishedItems(
        CPublishedItemsService *this,
        int a2,
        const ITEMIDLIST *a3)
{
  char v3; // si
  bool v6; // bl
  const WCHAR *ExtensionW; // rax
  int v8; // ebx
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( (a2 & 0x2101F) == 0 )
    return v3;
  v6 = 1;
  if ( a2 == 4096 )
    return 1;
  v17 = 0LL;
  if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v17) >= 0 )
  {
    pszPath = 0LL;
    if ( (int)GetIdentityItemName(v17, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v8 = CompareStringOrdinal(ExtensionW, -1, L".library-ms", -1, 1);
      CoTaskMemFree((LPVOID)pszPath);
      v6 = v8 == 2;
    }
    ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
    if ( !v6 )
      return v3;
  }
  v9 = a2 - 1;
  if ( !v9 )
    return 1;
  v10 = v9 - 1;
  if ( !v10 )
    return *((_BYTE *)this + 44);
  v11 = v10 - 2;
  if ( !v11 )
    return 1;
  v12 = v11 - 4;
  if ( !v12 )
    return *((_BYTE *)this + 44);
  v13 = v12 - 8;
  if ( !v13 )
    return 1;
  v14 = v13 - 4080;
  if ( !v14 || v14 == 126976 )
    return 1;
  return v3;
}
