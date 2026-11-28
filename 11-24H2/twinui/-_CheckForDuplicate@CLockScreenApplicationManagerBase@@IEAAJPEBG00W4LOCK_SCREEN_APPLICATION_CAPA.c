/*
 * XREFs of ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x18038E61C
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x18038E3BC (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_CheckForDuplicate(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        _DWORD *a6)
{
  const wchar_t *v8; // rax
  int v9; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  DWORD v12; // edi
  unsigned int v13; // eax
  LSTATUS v14; // eax
  LSTATUS ValueW; // eax
  bool v16; // sf
  DWORD cSubKeys; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcbData[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pszName[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pvData[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( a5 == 1 )
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
  }
  else
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    if ( a5 != 2 )
      v8 = L"BadKey";
  }
  v9 = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", a2, v8);
  if ( v9 >= 0 )
  {
    hKey = 0LL;
    v10 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
        return 0;
    }
    else
    {
      cSubKeys = 0;
      v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      if ( v9 >= 0 )
      {
        v12 = 0;
        while ( v12 < cSubKeys )
        {
          if ( a5 == 1 )
          {
            v13 = 1;
          }
          else
          {
            v13 = 0;
            if ( a5 == 2 )
              v13 = 7;
          }
          if ( v12 >= v13 )
            break;
          pcchName = 260;
          v14 = SHEnumKeyExW(hKey, v12, pszName, &pcchName);
          v9 = v14;
          if ( v14 > 0 )
            v9 = (unsigned __int16)v14 | 0x80070000;
          if ( v9 < 0 )
            goto LABEL_33;
          if ( CompareStringOrdinal(pszName, -1, a3, -1, 1) == 2
            || a4 && CompareStringOrdinal(pszName, -1, a4, -1, 1) == 2 )
          {
            goto LABEL_32;
          }
          pcbData[0] = 520;
          ValueW = RegGetValueW(hKey, pszName, L"ParentAppId", 2u, 0LL, pvData, pcbData);
          v16 = ValueW < 0;
          if ( ValueW )
          {
            pvData[0] = 0;
            if ( ValueW > 0 )
              v16 = 1;
          }
          if ( !v16
            && (CompareStringOrdinal(pvData, -1, a3, -1, 1) == 2
             || a4 && CompareStringOrdinal(pvData, -1, a4, -1, 1) == 2) )
          {
LABEL_32:
            ++*a6;
            ++v12;
          }
          else
          {
LABEL_33:
            ++v12;
            if ( v9 < 0 )
              break;
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v9;
}
