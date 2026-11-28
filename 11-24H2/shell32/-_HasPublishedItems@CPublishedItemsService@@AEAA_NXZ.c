/*
 * XREFs of ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1801DA7FC
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x18044ED50 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800D6D48 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall CPublishedItemsService::_HasPublishedItems(CPublishedItemsService *this)
{
  char v1; // di
  __int64 v2; // rcx
  DWORD i; // ebx
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *SubStr; // [rsp+70h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+88h] [rbp-80h] BYREF

  hKey = 0LL;
  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &hKey) )
  {
    SubStr = 0LL;
    if ( (int)SHGetUserSid(v2, &SubStr) >= 0 )
    {
      cValues = 0;
      if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL) )
      {
        for ( i = cValues; ; --i )
        {
          v1 = 0;
          if ( !i )
            break;
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, i - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL) && wcsstr(ValueName, SubStr) )
          {
            v1 = 1;
            break;
          }
        }
      }
      LocalFree(SubStr);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
