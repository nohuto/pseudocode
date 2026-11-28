/*
 * XREFs of UtcStartupHook @ 0x180179450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180025A94 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_init_cookie @ 0x1801FE9FC (__security_init_cookie.c)
 */

BOOL __stdcall UtcStartupHook(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  DWORD v7; // ebx
  unsigned int pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    pvData = 0;
    pcbData = 4;
    if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl()
      && RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
           (LPCWSTR)L"StartupDelay",
           0x18u,
           0LL,
           &pvData,
           &pcbData) )
    {
      pcbData = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
        (LPCWSTR)L"StartupDelay",
        0x18u,
        0LL,
        &pvData,
        &pcbData);
    }
    while ( 1 )
    {
      v7 = pvData;
      if ( !pvData )
        break;
      if ( pvData > 0x3E8 )
        v7 = 1000;
      Sleep(v7);
      pvData -= v7;
      if ( IsDebuggerPresent() )
      {
        DebugBreak();
        return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
      }
    }
  }
  return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
