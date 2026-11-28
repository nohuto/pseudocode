/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180258DB4
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180255DE0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x180257730 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetIDListForDriveIndex(int iDrive, LPITEMIDLIST *ppidl)
{
  unsigned int v3; // ebx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  *ppidl = 0LL;
  v3 = -2147024809;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
    return (unsigned int)SHILCreateFromPath(&pszRoot, ppidl, 0LL);
  return v3;
}
