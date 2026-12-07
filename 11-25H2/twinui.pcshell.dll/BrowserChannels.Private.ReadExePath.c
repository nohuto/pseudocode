/*
 * XREFs of ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGKPEBG@Z
 * Callers:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 * Callees:
 *     ?ReadRegStringValue@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEBGPEAGK@Z
 */

bool __fastcall BrowserChannels::Private::ReadExePath(
        BrowserChannels::Private *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4)
{
  DWORD FileAttributesW; // eax
  bool result; // al

  result = BrowserChannels::Private::ReadRegStringValue(
             this,
             (const WCHAR *)&stru_180852D48,
             a2,
             (unsigned __int16 *)0x104)
        && !PathCchAppend(a2, 0x104uLL, a4)
        && (FileAttributesW = GetFileAttributesW(a2), FileAttributesW != -1)
        && (FileAttributesW & 0x10) == 0;
  return result;
}
