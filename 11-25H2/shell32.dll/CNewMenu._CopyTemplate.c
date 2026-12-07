/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     StgCopyFileToStream
 */

__int64 __fastcall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, PCWSTR *a3)
{
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 21, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]),
        (unsigned int)PathFileExistsAndAttributesW((__int64)pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
    {
      return (unsigned int)StgCopyFileToStream(pszPathOut, (__int64)a2) >> 31;
    }
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 45, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]),
        (unsigned int)PathFileExistsAndAttributesW((__int64)pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
    {
      return (unsigned int)StgCopyFileToStream(pszPathOut, (__int64)a2) >> 31;
    }
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
  {
    return 1LL;
  }
  PathCchAppend(pszPath, 0x104uLL, L"ShellNew");
  PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]);
  return (unsigned int)StgCopyFileToStream(pszPathOut, (__int64)a2) >> 31;
}
