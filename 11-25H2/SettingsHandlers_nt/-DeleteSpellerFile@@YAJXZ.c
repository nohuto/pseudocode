/*
 * XREFs of ?DeleteSpellerFile@@YAJXZ @ 0x180157A0C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_91a0b82df6779c4125b92fdfa74fdac6__void_::_Do_call @ 0x1801582E0 (std--_Func_impl_no_alloc__lambda_91a0b82df6779c4125b92fdfa74fdac6__void_--_Do_call.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x180157FC8 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 */

__int64 DeleteSpellerFile(void)
{
  int v0; // ebx
  HANDLE FirstFile; // rdi
  int v2; // ecx
  int v3; // ecx
  unsigned __int16 v4; // bx
  char *FileW; // rax
  void *v6; // rsi
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+2A8h] [rbp+1A0h] BYREF
  WCHAR v11[264]; // [rsp+4B8h] [rbp+3B0h] BYREF

  ppszPath = 0LL;
  memset_0(v11, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v0 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0LL, &ppszPath);
  if ( v0 < 0 || (v0 = StringCchPrintfW((wchar_t *)FileName, 260LL, L"%s\\Microsoft\\Spelling\\*", ppszPath), v0 < 0) )
  {
    CoTaskMemFree(ppszPath);
  }
  else
  {
    FirstFile = FindFirstFileExW(FileName, FindExInfoStandard, &FindFileData, FindExSearchLimitToDirectories, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          v2 = (unsigned __int16)FindFileData.cFileName[0] - 46;
          if ( FindFileData.cFileName[0] == 46 )
            v2 = (unsigned __int16)FindFileData.cFileName[1];
          if ( v2 )
          {
            v3 = (unsigned __int16)FindFileData.cFileName[0] - 46;
            if ( FindFileData.cFileName[0] == 46 )
            {
              v3 = (unsigned __int16)FindFileData.cFileName[1] - 46;
              if ( FindFileData.cFileName[1] == 46 )
                v3 = (unsigned __int16)FindFileData.cFileName[2];
            }
            if ( v3 )
            {
              v0 = StringCchPrintfW(
                     (wchar_t *)v11,
                     260LL,
                     L"%s\\Microsoft\\Spelling\\%s\\default.dic",
                     ppszPath,
                     FindFileData.cFileName);
              if ( v0 >= 0 )
              {
                v4 = LocaleNameToLCID(FindFileData.cFileName, 0);
                FileW = (char *)CreateFileW(v11, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
                v6 = FileW;
                if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
                {
                  v0 = -2147467259;
                }
                else
                {
                  v0 = WriteHeaderToFile(FileW, v4);
                  CloseHandle(v6);
                }
              }
            }
          }
        }
      }
      while ( FindNextFileW(FirstFile, &FindFileData) );
    }
    CoTaskMemFree(ppszPath);
    FindClose(FirstFile);
  }
  return (unsigned int)v0;
}
