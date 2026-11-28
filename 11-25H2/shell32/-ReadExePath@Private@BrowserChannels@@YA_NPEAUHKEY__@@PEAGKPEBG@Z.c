/*
 * XREFs of ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGKPEBG@Z @ 0x18014E710
 * Callers:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x18014E638 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall BrowserChannels::Private::ReadExePath(
        BrowserChannels::Private *this,
        HKEY a2,
        unsigned __int16 *a3,
        const WCHAR *a4)
{
  DWORD FileAttributesW; // eax
  bool result; // al
  DWORD v8; // [rsp+40h] [rbp-18h] BYREF
  DWORD v9; // [rsp+44h] [rbp-14h] BYREF

  v9 = 0;
  v8 = 520;
  result = !RegGetValueW((HKEY)this, 0LL, L"location", 2u, &v9, a2, &v8)
        && !PathCchAppend((PWSTR)a2, 0x104uLL, a4)
        && (FileAttributesW = GetFileAttributesW((LPCWSTR)a2), FileAttributesW != -1)
        && (FileAttributesW & 0x10) == 0;
  return result;
}
