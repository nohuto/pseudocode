/*
 * XREFs of ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z
 * Callers:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z
 *     __security_check_cookie
 */

int __fastcall CModifiedTimeSorter::_GetFileTimeFromFullPath(
        CModifiedTimeSorter *this,
        const unsigned __int16 *a2,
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
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(struct _FILETIME *)((char *)&v8 + 4);
  }
  *a3 = v6;
  return result;
}
