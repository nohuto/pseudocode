/*
 * XREFs of SHDoFilesExistForVirtualizedFolder @ 0x1805488A4
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802ABD60 (-_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?PathContainsFiles@@YAHPEBG@Z @ 0x1805487A8 (-PathContainsFiles@@YAHPEBG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x180548994 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall SHDoFilesExistForVirtualizedFolder(LPCWSTR pszPath)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    memset_0(Buffer, 0, 0x208uLL);
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(Buffer, pszPath)
        && PathIsDirectoryW(pszPath)
        && (int)SHGetVirtualizedFolderPath(pszPath, pszPatha) >= 0
        && PathIsDirectoryW(pszPatha) )
      {
        return (unsigned int)PathContainsFiles(pszPatha) != 0;
      }
    }
  }
  return v1;
}
