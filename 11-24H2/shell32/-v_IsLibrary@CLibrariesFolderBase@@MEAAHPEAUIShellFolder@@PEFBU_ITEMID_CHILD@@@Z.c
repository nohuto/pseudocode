/*
 * XREFs of ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805ABF10
 * Callers:
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18044ABD0 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::v_IsLibrary(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  const WCHAR *ExtensionW; // rax
  STRRET pstr; // [rsp+30h] [rbp-348h] BYREF
  WCHAR pszBuf[264]; // [rsp+140h] [rbp-238h] BYREF

  v6 = 0;
  memset_0(&pstr, 0, sizeof(pstr));
  if ( a2 )
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
           a2,
           a3,
           0x8000LL,
           &pstr);
  else
    v7 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)this
                                                                                                  + 128LL))(
           this,
           a3,
           0x8000LL,
           &pstr);
  if ( v7 >= 0 && StrRetToBufW(&pstr, a3, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        return 1;
    }
  }
  return v6;
}
