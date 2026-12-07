/*
 * XREFs of ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::SetValue(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 8, a2);
  return 0LL;
}
