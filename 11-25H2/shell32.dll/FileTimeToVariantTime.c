/*
 * XREFs of FileTimeToVariantTime
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _ConvertTimeHelper
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *lpFileTime, _FILETIME *a2)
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
    return (unsigned int)ConvertTimeHelper(lpFileTime, 513, a2, 515);
  }
  return v3;
}
