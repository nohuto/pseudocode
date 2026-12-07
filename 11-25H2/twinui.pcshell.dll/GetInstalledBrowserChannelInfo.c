/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGKPEBG@Z
 *     __security_check_cookie
 */

bool GetInstalledBrowserChannelInfo()
{
  bool ExePath; // bl
  unsigned __int16 *v1; // r8
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  HKEY__ v5; // [rsp+250h] [rbp-228h] BYREF

  _o_wcscpy_s((__int64)SubKey, 260LL, (__int64)L"Software\\Microsoft\\EdgeUpdate\\Clients\\");
  _o_wcscat_s((__int64)SubKey, 260LL, (__int64)L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  ExePath = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20219u, &hKey) )
  {
    ExePath = BrowserChannels::Private::ReadExePath(
                (BrowserChannels::Private *)hKey,
                (unsigned __int16 *)&v5,
                v1,
                (const WCHAR *)L"msedge.exe");
    RegCloseKey(hKey);
  }
  return ExePath;
}
