/*
 * XREFs of common_GetAcceptLanguages @ 0x18003C00C
 * Callers:
 *     GetAcceptLanguagesW @ 0x18003D8B0 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x18003D8C0 (GetAcceptLanguagesA.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x18003BF40 (OpenGlobalizationUserSettingsKey.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x1800E47F0 (RegDeleteValueA.c)
 *     GetUserDefaultLocaleName @ 0x1800E5020 (GetUserDefaultLocaleName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // r14d
  __int64 v5; // rcx
  signed int LastErrorValue; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  HKEY hkey; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-10h] BYREF

  Handle = 0LL;
  hkey = 0LL;
  if ( !a2 )
    return 2147942487LL;
  v4 = 0;
  if ( lpLocaleName && *a2 )
    *lpLocaleName = 0;
  if ( OpenGlobalizationUserSettingsKey(0x20019u, 0LL, &Handle) )
  {
    v5 = -2147483647LL;
    Handle = (HANDLE)-2147483647LL;
  }
  else
  {
    v5 = (__int64)Handle;
  }
  LastErrorValue = RegOpenKeyExInternalA(
                     v5,
                     "Software\\Microsoft\\Internet Explorer\\International",
                     0LL,
                     1LL,
                     &hkey,
                     0LL);
  if ( !LastErrorValue )
  {
    pcbData = 2 * *a2;
    ValueW = RegGetValueW(hkey, 0LL, L"AcceptLanguage", 2u, 0LL, lpLocaleName, &pcbData);
    LastErrorValue = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 1630 )
      {
        RegDeleteValueA(hkey, "AcceptLanguage");
        LastErrorValue = 3;
      }
    }
    else
    {
      *a2 = (pcbData >> 1) - 1;
      if ( lpLocaleName && !*lpLocaleName )
        v4 = 1;
    }
    RegCloseKey(hkey);
  }
  if ( (unsigned int)(LastErrorValue - 2) <= 1 )
  {
    if ( lpLocaleName )
    {
      UserDefaultLocaleName = GetUserDefaultLocaleName(lpLocaleName, *a2);
      if ( UserDefaultLocaleName )
      {
        LastErrorValue = 0;
        *a2 = UserDefaultLocaleName - 1;
      }
      else
      {
        *a2 = 0;
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
      }
    }
    else
    {
      *a2 = 85;
    }
  }
  if ( Handle != (HANDLE)-2147483647LL )
    NtClose(Handle);
  if ( v4 )
    return 1LL;
  if ( LastErrorValue > 0 )
    return (unsigned __int16)LastErrorValue | 0x80070000;
  return (unsigned int)LastErrorValue;
}
