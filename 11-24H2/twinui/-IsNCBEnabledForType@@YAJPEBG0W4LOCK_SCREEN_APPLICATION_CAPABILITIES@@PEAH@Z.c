/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803922F4
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180390C6C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180392294 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A6B10 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180107E30 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall IsNCBEnabledForType(const WCHAR *a1, __int64 a2, unsigned int a3, int *a4)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  unsigned int v9; // r9d
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0;
  hMem = 0LL;
  v7 = ValidateParams(a3, a1, (char **)&hMem);
  if ( v7 >= 0 )
  {
    if ( a3 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a3 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a3 != 16 )
        v8 = L"BadKey";
    }
    if ( (int)StringCchPrintfW(v12, 260LL, L"%s\\%s\\%s", hMem, v8, a2) >= 0 )
      SHRegGetBOOLWithREGSAM(HKEY_USERS, (const WCHAR *)v12, (const WCHAR *)L"NCBEnabled", v9, a4);
    LocalFree(hMem);
  }
  return (unsigned int)v7;
}
