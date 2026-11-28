/*
 * XREFs of MatchStandardNameEnumProc @ 0x180290C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     GetTimeZoneKey @ 0x18028E470 (GetTimeZoneKey.c)
 *     StringCchCopyW @ 0x18028E630 (StringCchCopyW.c)
 *     GetLocalizedName @ 0x1802900A0 (GetLocalizedName.c)
 */

__int64 __fastcall MatchStandardNameEnumProc(STRSAFE_LPCWSTR pszSrc, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  size_t cchCount2; // [rsp+28h] [rbp-70h]
  HKEY hKey; // [rsp+30h] [rbp-68h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-58h] BYREF

  hKey = 0LL;
  v4 = 1;
  if ( (int)GetTimeZoneKey(*(HKEY *)(a2 + 32), (const WCHAR *)pszSrc, &hKey) >= 0 )
  {
    memset_0(String1, 0, sizeof(String1));
    LODWORD(cchCount2) = 32;
    if ( (int)GetLocalizedName(hKey, v5, L"MUI_Std", (const WCHAR *)L"Std", (STRSAFE_LPWSTR)String1, cchCount2) >= 0
      && CompareStringW(0x7Fu, 0, String1, -1, *(PCNZWCH *)(a2 + 24), -1) == 2 )
    {
      v4 = 0;
      *(_DWORD *)a2 = StringCchCopyW(*(STRSAFE_LPWSTR *)(a2 + 8), *(int *)(a2 + 16), pszSrc) >= 0;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
