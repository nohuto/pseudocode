/*
 * XREFs of ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x180225584
 * Callers:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x180225224 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800A5CC0 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

int __fastcall CModifiedTimeSorter::_GetFileTimeFromFullPath(
        CModifiedTimeSorter *this,
        const WCHAR *a2,
        struct _FILETIME *a3)
{
  BOOL FileAttributes; // eax
  int result; // eax
  struct _FILETIME v6; // rcx
  __int128 FileInformation; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+40h] [rbp-18h]

  v9 = 0;
  FileInformation = 0LL;
  v8 = 0LL;
  FileAttributes = GetFileAttributesExW(a2, GetFileExInfoStandard, &FileInformation);
  result = ResultFromWin32Bool(FileAttributes);
  if ( result < 0 )
    v6 = 0LL;
  else
    v6 = *(struct _FILETIME *)((char *)&v8 + 4);
  *a3 = v6;
  return result;
}
