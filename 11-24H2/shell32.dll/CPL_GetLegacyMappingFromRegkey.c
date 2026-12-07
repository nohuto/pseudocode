/*
 * XREFs of ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 * Callers:
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPL_GetLegacyMappingFromRegkey(
        LPCWSTR lpSubKey,
        unsigned __int16 *a2,
        __int64 a3,
        enum _MAPPEDCPLTYPE *a4)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 1u, &hKey) )
  {
    if ( SHRegGetStringEx(hKey, 0LL, L"AppletCanonicalName", 0x10000006u, a2, 0x104u) || !*a2 )
    {
      if ( !SHRegGetStringEx(hKey, 0LL, L"ShellExecute", 0x10000006u, a2, 0x104u) && *a2 )
      {
        v4 = 1;
        *(_DWORD *)a4 = 2;
      }
    }
    else
    {
      v4 = 1;
      *(_DWORD *)a4 = 1;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
