/*
 * XREFs of ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ @ 0x18007CD50
 * Callers:
 *     ??0CMagnifierMonitorListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078874 (--0CMagnifierMonitorListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078BE4 (--0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18007C810 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007CB60 (-HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateTy.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180080A00 (-get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\ScreenMagnifier",
           (const WCHAR *)L"MultiMonitorZoom",
           &v1) < 0
      || v1 != 0;
}
