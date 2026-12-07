/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetIDListForDriveIndex(int iDrive, LPITEMIDLIST *ppidl)
{
  unsigned int v3; // ebx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  *ppidl = 0LL;
  v3 = -2147024809;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
  {
    return (unsigned int)SHILCreateFromPath(&pszRoot, ppidl, 0LL);
  }
  return v3;
}
