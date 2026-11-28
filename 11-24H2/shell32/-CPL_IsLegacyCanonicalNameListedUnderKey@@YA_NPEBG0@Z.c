/*
 * XREFs of ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x180323610
 * Callers:
 *     SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey @ 0x180303B10 (SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180323200 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall CPL_IsLegacyCanonicalNameListedUnderKey(LPCWCH lpString2, const unsigned __int16 *a2)
{
  bool v2; // bl
  wchar_t **v3; // rdi
  unsigned int v4; // esi
  DWORD v7; // edi
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = 0;
  v3 = off_18063DA90;
  v4 = 0;
  while ( !v2 )
  {
    if ( CompareStringOrdinal(lpString2, -1, v3[1], -1, 1) == 2 )
      v2 = (unsigned int)IsNameListedUnderKey(*v3, a2) != 0;
    ++v4;
    v3 += 3;
    if ( v4 >= 0x1F )
    {
      if ( !v2 )
      {
        phkResult = 0LL;
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
                0,
                8u,
                &phkResult) )
        {
          v7 = 0;
          cchName[0] = 260;
          do
          {
            if ( RegEnumKeyExW(phkResult, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
              break;
            hKey = 0LL;
            if ( !RegOpenKeyExW(phkResult, Name, 0, 1u, &hKey) )
            {
              if ( SHRegGetStringEx(hKey, 0LL, L"AppletCanonicalName", 2u, String1, 0x104u) >= 0
                && CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
              {
                v2 = (unsigned int)IsNameListedUnderKey(Name, a2) != 0;
              }
              RegCloseKey(hKey);
            }
            ++v7;
          }
          while ( !v2 );
          RegCloseKey(phkResult);
        }
      }
      return v2;
    }
  }
  return v2;
}
