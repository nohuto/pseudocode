/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsNCBEnabledForType(const unsigned __int16 *a1, __int64 a2, unsigned int a3, int *a4)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  unsigned int v9; // r9d
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0;
  hMem = 0LL;
  v7 = ValidateParams(a3, a1, (LPWSTR *)&hMem);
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
      {
        v8 = L"BadKey";
      }
    }
    if ( (int)StringCchPrintfW(v12, 260LL, L"%s\\%s\\%s", hMem, v8, a2) >= 0 )
    {
      SHRegGetBOOLWithREGSAM(HKEY_USERS, v12, L"NCBEnabled", v9, a4);
    }
    LocalFree(hMem);
  }
  return (unsigned int)v7;
}
