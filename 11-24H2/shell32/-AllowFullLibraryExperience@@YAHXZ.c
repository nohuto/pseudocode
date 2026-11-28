/*
 * XREFs of ?AllowFullLibraryExperience@@YAHXZ @ 0x1802C70F4
 * Callers:
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802C958C (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803851B8 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 AllowFullLibraryExperience(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  HKEY hkey; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-230h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience) )
  {
    v1 = g_tbSearchComponent;
    if ( !g_tbSearchComponent )
    {
      hkey = 0LL;
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v1 = 1;
        g_tbSearchComponent = 1;
      }
      else
      {
        pcbData = 520;
        g_tbSearchComponent = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, &pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v1 = g_tbSearchComponent;
      }
    }
    LOBYTE(v0) = v1 == 1;
  }
  return v0;
}
