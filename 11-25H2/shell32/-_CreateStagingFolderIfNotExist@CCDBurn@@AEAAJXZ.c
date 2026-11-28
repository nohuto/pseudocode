/*
 * XREFs of ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180252348
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180252700 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_CreateStagingFolderIfNotExist(CCDBurn *this)
{
  __int64 v1; // rcx
  int TargetFromMergedFolderIDList; // ebx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 82);
  pidl[0] = 0LL;
  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(v1, &CLSID_StagingFolder, pidl);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    if ( SHGetPathFromIDListW(pidl[0], pszPath) )
      STORAGE_SHCreateDirectory(0LL, pszPath);
    else
      TargetFromMergedFolderIDList = -2147467259;
    ILFree((LPITEMIDLIST)pidl[0]);
  }
  return (unsigned int)TargetFromMergedFolderIDList;
}
