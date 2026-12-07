/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ?IsLaptop@@YAHXZ
 *     __security_check_cookie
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
      {
        goto LABEL_7;
      }
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1;
      v1 = SHWindowsPolicy((__int64)&POLID_NoMobilityCenter);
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
