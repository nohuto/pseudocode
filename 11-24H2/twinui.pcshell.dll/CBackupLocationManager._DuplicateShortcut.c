/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEFAU_ITEMIDLIST@@@Z
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callees:
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(
        PCWSTR *this,
        char *a2,
        char *a3,
        struct _ITEMIDLIST **a4)
{
  int NewFile; // ebx
  const WCHAR *FileNameW; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(pszPath, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( NewFile >= 0 )
  {
    memset_0(pszName, 0, 0x20AuLL);
    NewFile = StringCchCopyW((char *)pszName, 260LL, a3);
    if ( NewFile >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      NewFile = PathCchAppend(pszName, 0x104uLL, FileNameW);
      if ( NewFile >= 0 )
      {
        ppidl = 0LL;
        NewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
        if ( NewFile >= 0 )
        {
          NewFile = CBackupLocationManager::s_ShouldCreateNewFile(pszName);
          ILFree(ppidl);
        }
      }
    }
    if ( NewFile )
    {
      if ( NewFile < 0 )
      {
        return (unsigned int)NewFile;
      }
    }
    else
    {
      FileOp.pFrom = pszPath;
      FileOp.pTo = pszName;
      *(_OWORD *)&FileOp.hwnd = 0LL;
      FileOp.wFunc = 2;
      memset(&FileOp.fFlags, 0, 24);
      FileOp.fFlags = 1556;
      if ( SHFileOperationW(&FileOp) || FileOp.fAnyOperationsAborted )
      {
        return (unsigned int)-2147467259;
      }
      CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, pszName);
    }
    NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, a4);
    if ( NewFile < 0 )
    {
      return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
    }
  }
  return (unsigned int)NewFile;
}
