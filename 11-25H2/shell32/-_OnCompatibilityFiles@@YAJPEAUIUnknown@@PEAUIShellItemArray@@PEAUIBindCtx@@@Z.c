/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AE700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x18024F1B8 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802AD860 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x180548994 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall _OnCompatibilityFiles(struct IUnknown *dwAttrb, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  const ITEMIDLIST *v5; // rbx
  __int64 v6; // r9
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  pv = 0LL;
  PathOfFolder = _GetPathOfFolder(dwAttrb, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, pszName);
    if ( PathOfFolder >= 0 )
    {
      ppidl = 0LL;
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        v5 = ppidl;
        phwnd = 0LL;
        GetWindowFromSite(dwAttrb, &phwnd);
        PathOfFolder = SHInvokeCommandOnPidl(phwnd, (DWORD)dwAttrb, v5, v6, 0LL);
        ILFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
