/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800EF160
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800EF6A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x180198D84 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(HKEY *lpFileTime)
{
  char v2; // si
  LSTATUS ValueW; // eax
  HKEY v4; // rbx
  unsigned int v5; // ebx
  char v7; // si
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  signed int LastError; // eax
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-30h] BYREF
  DWORD v14; // [rsp+58h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF

  hkey = 0LL;
  hKey = 0LL;
  v14 = 16;
  pcbData = 8;
  v2 = 0;
  SystemTime = 0LL;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
             0,
             0x101u,
             &hKey);
  if ( (ValueW || (ValueW = RegGetValueW(hKey, 0LL, L"UpdateTimestamp", 0x40u, 0LL, &hkey, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
  {
    v4 = 0LL;
    v2 = 1;
    hkey = 0LL;
  }
  else
  {
    v4 = hkey;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( !v2 )
    goto LABEL_7;
  hKey = 0LL;
  hkey = 0LL;
  pcbData = 8;
  v7 = 0;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Shell\\OOBE", 0, 0x101u, &hkey);
  if ( (v8 || (v8 = RegGetValueW(hkey, 0LL, L"OobeCompleteTime", 0x40u, 0LL, &hKey, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(v8) < 0 )
  {
    v4 = 0LL;
    v7 = 1;
    hKey = 0LL;
  }
  else
  {
    v4 = hKey;
  }
  if ( hkey )
    RegCloseKey(hkey);
  if ( !v7 )
  {
LABEL_7:
    *lpFileTime = v4;
    return 0;
  }
  hKey = 0LL;
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats", 0, 0x101u, &hKey);
  if ( v9 || (v9 = RegGetValueW(hKey, 0LL, L"EndTimeStamp", 8u, 0LL, &SystemTime, &v14)) != 0 )
    v5 = ERROR_HR_FROM_WIN32(v9);
  else
    v5 = 0;
  if ( hKey )
    RegCloseKey(hKey);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !SystemTimeToFileTime(&SystemTime, (LPFILETIME)lpFileTime) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_fe274ab55a2232b60c70a1c0e5d18e74_Traceguids, v5);
      return v5;
    }
    return 0;
  }
  return v5;
}
