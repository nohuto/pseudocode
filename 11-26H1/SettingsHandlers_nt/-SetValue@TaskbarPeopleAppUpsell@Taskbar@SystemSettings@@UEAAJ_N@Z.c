/*
 * XREFs of ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DB96C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::SetValue(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = a2;
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 8LL, a3);
  return 0LL;
}
