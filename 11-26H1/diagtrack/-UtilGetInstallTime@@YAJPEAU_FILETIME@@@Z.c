/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180138BC0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180138FE0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(HKEY *lpFileTime)
{
  LSTATUS ValueW; // eax
  char v3; // si
  HKEY v4; // rbx
  unsigned int v5; // ebx
  LSTATUS v7; // eax
  char v8; // si
  LSTATUS v9; // eax
  signed int LastError; // eax
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  DWORD v14; // [rsp+58h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF

  v14 = 16;
  hKey = 0LL;
  pcbData = 8;
  hkey = 0LL;
  SystemTime = 0LL;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
             0,
             0x101u,
             &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"UpdateTimestamp", 0x40u, 0LL, &hKey, &pcbData)) != 0 )
  {
    v3 = 0;
    if ( (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
    {
      hKey = 0LL;
      v3 = 1;
    }
  }
  else
  {
    v3 = 0;
  }
  v4 = hKey;
  if ( hkey )
    RegCloseKey(hkey);
  if ( !v3 )
    goto LABEL_7;
  hkey = 0LL;
  pcbData = 8;
  hKey = 0LL;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Shell\\OOBE", 0, 0x101u, &hKey);
  if ( v7 || (v7 = RegGetValueW(hKey, 0LL, L"OobeCompleteTime", 0x40u, 0LL, &hkey, &pcbData)) != 0 )
  {
    v8 = 0;
    if ( (int)ERROR_HR_FROM_WIN32(v7) < 0 )
    {
      hkey = 0LL;
      v8 = 1;
    }
  }
  else
  {
    v8 = 0;
  }
  v4 = hkey;
  if ( hKey )
    RegCloseKey(hKey);
  if ( !v8 )
  {
LABEL_7:
    *lpFileTime = v4;
    return 0;
  }
  hkey = 0LL;
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats", 0, 0x101u, &hkey);
  if ( v9 || (v9 = RegGetValueW(hkey, 0LL, L"EndTimeStamp", 8u, 0LL, &SystemTime, &v14)) != 0 )
    v5 = ERROR_HR_FROM_WIN32(v9);
  else
    v5 = 0;
  if ( hkey )
    RegCloseKey(hkey);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !SystemTimeToFileTime(&SystemTime, (LPFILETIME)lpFileTime) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_2534085d9ae5313165d61c3726337033_Traceguids, v5);
      return v5;
    }
    return 0;
  }
  return v5;
}
