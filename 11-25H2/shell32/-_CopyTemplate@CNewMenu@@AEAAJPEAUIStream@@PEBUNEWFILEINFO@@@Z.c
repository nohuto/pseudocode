/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1804EAE70
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804EC450 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     StgCopyFileToStream @ 0x1804EC998 (StgCopyFileToStream.c)
 */

__int64 __fastcall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, PCWSTR *a3)
{
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 21, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(
                                                                              pszPathOut,
                                                                              0LL)) )
  {
    if ( pszPathOut[0] )
      return (unsigned int)StgCopyFileToStream(pszPathOut, a2) >> 31;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 45, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(
                                                                              pszPathOut,
                                                                              0LL)) )
  {
    if ( pszPathOut[0] )
      return (unsigned int)StgCopyFileToStream(pszPathOut, a2) >> 31;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
    return 1LL;
  PathCchAppend(pszPath, 0x104uLL, L"ShellNew");
  PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]);
  return (unsigned int)StgCopyFileToStream(pszPathOut, a2) >> 31;
}
