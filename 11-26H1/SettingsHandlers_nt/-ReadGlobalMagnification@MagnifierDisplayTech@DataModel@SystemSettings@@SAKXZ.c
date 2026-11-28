/*
 * XREFs of ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ @ 0x18007DA30
 * Callers:
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18007C810 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification(void)
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 200;
  v2 = 200;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"Magnification", &v2) >= 0 )
    return v2;
  return v0;
}
