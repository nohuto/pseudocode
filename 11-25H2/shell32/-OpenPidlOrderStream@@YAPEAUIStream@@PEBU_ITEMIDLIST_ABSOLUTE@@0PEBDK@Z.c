/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18056CC64
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18056D410 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18056D4A0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180074234 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  ITEMIDLIST *v6; // rbx
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rdi
  LPITEMIDLIST v9; // rax
  const ITEMIDLIST *i; // rcx
  USHORT cb; // si
  LPITEMIDLIST v12; // rax
  ITEMIDLIST *v13; // rbx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pwszDst[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+240h] [rbp+140h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  StringCchCopyW((char *)pszSubkey, 2084LL, (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer");
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) < 0 )
    return 0LL;
  v6 = ppidl;
  if ( !ppidl )
    return 0LL;
  v7 = ILClone(a2);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 )
  {
    v9 = ILFindChild(v6, v7);
    if ( v9 )
    {
      for ( i = v9; ; i = v13 )
      {
        v12 = ILGetNext(i);
        v13 = v12;
        if ( !v12 )
          break;
        cb = v12->mkid.cb;
        v12->mkid.cb = 0;
        ppv = 0LL;
        ppidlLast = 0LL;
        if ( SHBindToParent(v8, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          pv = 0LL;
          if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, ppidlLast, 0, (unsigned __int16 **)&pv) >= 0 )
          {
            StringCchCatW(pszSubkey, 2084LL, (char *)L"\\");
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v13->mkid.cb = cb;
      }
    }
    ILFree(v8);
  }
  ILFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
