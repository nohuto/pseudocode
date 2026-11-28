/*
 * XREFs of FileTimeToVariantTime @ 0x18025ECB0
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180253A74 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x180195658 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *lpFileTime, FILETIME *a2)
{
  unsigned int v3; // ebx
  _FILETIME v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v6 = 0LL;
  FileTimeToLocalFileTime(lpFileTime, &v6);
  if ( !(lpFileTime->dwLowDateTime + ((unsigned __int64)lpFileTime->dwHighDateTime << 32))
    || v6.dwLowDateTime + ((unsigned __int64)v6.dwHighDateTime << 32) == 119600064000000000LL )
  {
    *a2 = 0LL;
  }
  else
  {
    return (unsigned int)ConvertTimeHelper(lpFileTime, 0x201u, a2, 0x203u);
  }
  return v3;
}
