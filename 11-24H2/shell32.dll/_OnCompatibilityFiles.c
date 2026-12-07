/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 *     __security_check_cookie
 *     SHGetVirtualizedFolderPath
 */

__int64 __fastcall _OnCompatibilityFiles(struct IUnknown *dwAttrb, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  const ITEMIDLIST *v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  pv = 0LL;
  PathOfFolder = _GetPathOfFolder(dwAttrb, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, (char *)pszName);
    if ( PathOfFolder >= 0 )
    {
      ppidl = 0LL;
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        v5 = ppidl;
        phwnd = 0LL;
        GetWindowFromSite(dwAttrb, &phwnd);
        PathOfFolder = SHInvokeCommandOnPidl((const WCHAR *)phwnd, (DWORD)dwAttrb, v5);
        ILFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
