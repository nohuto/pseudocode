/*
 * XREFs of ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180184C14
 * Callers:
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180184BB4 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801EA4D0 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 * Callees:
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180184CAC (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::ReadMachineSettingString(
        LPCWSTR lpValue,
        PVOID pvData,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF

  pcbData[0] = 64;
  if ( IsWindowsVersionOrGreaterEx((unsigned __int16)lpValue, (unsigned __int16)pvData, a3, a4) )
    return GetPersistedRegistryValueW(
             L"XboxLive",
             L"SOFTWARE\\Microsoft\\XboxLive",
             lpValue,
             2LL,
             0LL,
             pvData,
             pcbData[0],
             0LL);
  else
    return RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\XboxLive", lpValue, 2u, 0LL, pvData, pcbData);
}
