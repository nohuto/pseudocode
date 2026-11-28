/*
 * XREFs of ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805C0884
 * Callers:
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805BF470 (-GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805BFA70 (-OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_GetDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v7; // edi
  HRESULT v10; // ebx
  __int64 v11; // rax
  const ITEMIDLIST *v12; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp+150h] BYREF

  pszPath[0] = 0;
  v7 = a4 & 0xFFFF7FFF;
  if ( (a4 & 0xC000) != 0xC000 )
    v7 = a4;
  if ( (a4 & 1) != 0 )
  {
    v10 = DisplayNameOfW((__int64)a2, a3, v7, pszPath, 0x104u);
  }
  else
  {
    v11 = *(_QWORD *)this;
    ppv = 0LL;
    ppidlLast = 0LL;
    v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *))(v11 + 80))(this);
    v10 = SHBindToFolderIDListParent(0LL, v12, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v10 = DisplayNameOfW((__int64)ppv, ppidlLast, a4, pszPath, 0x104u);
    if ( v10 >= 0 )
    {
      v10 = DisplayNameOfW((__int64)a2, a3, v7 | 1, pszMore, 0x104u);
      if ( v10 >= 0 )
        v10 = PathCchAppend(pszPath, 0x104uLL, pszMore);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v10 >= 0 )
  {
    if ( (a4 & 0x4000) != 0 )
      PathRemoveExtensionW(pszPath);
    return (unsigned int)StringCchCopyW((char *)a5, a6, (char *)pszPath);
  }
  return (unsigned int)v10;
}
