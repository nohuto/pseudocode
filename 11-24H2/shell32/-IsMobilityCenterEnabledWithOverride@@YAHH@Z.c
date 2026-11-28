/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022E9DC
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18013C520 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD350 (-TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLaptop@@YAHXZ @ 0x1803AA360 (-IsLaptop@@YAHXZ.c)
 */

__int64 __fastcall IsMobilityCenterEnabledWithOverride()
{
  int SystemMetrics; // eax
  int v1; // eax
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
  {
    `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
    SystemMetrics = GetSystemMetrics(67);
    `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = SystemMetrics == 0;
    if ( !SystemMetrics )
    {
      if ( !(unsigned int)IsLaptop() )
        goto LABEL_7;
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1;
      v1 = SHWindowsPolicy(&POLID_NoMobilityCenter);
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = v1 == 0;
      if ( !v1 )
      {
        hKey = 0LL;
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
                0,
                1u,
                &hKey) )
        {
          RegCloseKey(hKey);
          return (unsigned int)`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled;
        }
LABEL_7:
        `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
      }
    }
  }
  return (unsigned int)`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled;
}
