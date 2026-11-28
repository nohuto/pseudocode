/*
 * XREFs of ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180391298
 * Callers:
 *     ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18038D200 (-IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803914B4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegSubKeyExistsW @ 0x180380C6C (SHRegSubKeyExistsW.c)
 *     ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180390FE0 (-GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall IsAppAlarmCapable(const unsigned __int16 *a1, const WCHAR *a2, int *a3)
{
  int SystemAppDataKey; // ebx
  LSTATUS v6; // eax
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  hKey[0] = 0LL;
  SystemAppDataKey = GetSystemAppDataKey(a1, (unsigned int)a2, hKey);
  if ( SystemAppDataKey >= 0 )
  {
    phkResult = 0LL;
    v6 = RegOpenKeyExW(hKey[0], L"AlarmCapable", 0, 0x20019u, &phkResult);
    SystemAppDataKey = v6;
    if ( v6 > 0 )
      SystemAppDataKey = (unsigned __int16)v6 | 0x80070000;
    if ( SystemAppDataKey >= 0 )
      *a3 = SHRegSubKeyExistsW(phkResult, a2);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
  return (unsigned int)SystemAppDataKey;
}
