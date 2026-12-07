/*
 * XREFs of ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAutoHide::SetValue(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        unsigned __int8 a2)
{
  return SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 1, a2);
}
