/*
 * XREFs of ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeople::SetValue(
        SystemSettings::Taskbar::TaskbarPeople *this,
        unsigned __int8 a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 6, a2);
  return 0LL;
}
