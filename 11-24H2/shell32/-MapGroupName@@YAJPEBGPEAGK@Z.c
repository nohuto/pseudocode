/*
 * XREFs of ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x1804CD18C
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804CC83C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall MapGroupName(char *a1, char *a2)
{
  unsigned int v4; // ebx
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 520;
  v4 = 0;
  v7 = 0;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapGroups",
         (LPCWSTR)a1,
         &v7,
         a2,
         &v6) )
  {
    return (unsigned int)StringCchCopyW(a2, 260LL, a1);
  }
  return v4;
}
