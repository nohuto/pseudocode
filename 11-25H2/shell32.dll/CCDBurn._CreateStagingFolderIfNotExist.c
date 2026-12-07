/*
 * XREFs of ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_CreateStagingFolderIfNotExist(CCDBurn *this)
{
  __int64 v1; // rcx
  int TargetFromMergedFolderIDList; // ebx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 82);
  pidl[0] = 0LL;
  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(v1, (__int64)&CLSID_StagingFolder, (__int64)pidl);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    if ( SHGetPathFromIDListW(pidl[0], pszPath) )
    {
      STORAGE_SHCreateDirectory(0LL, (__int64)pszPath);
    }
    else
    {
      TargetFromMergedFolderIDList = -2147467259;
    }
    ILFree((LPITEMIDLIST)pidl[0]);
  }
  return (unsigned int)TargetFromMergedFolderIDList;
}
