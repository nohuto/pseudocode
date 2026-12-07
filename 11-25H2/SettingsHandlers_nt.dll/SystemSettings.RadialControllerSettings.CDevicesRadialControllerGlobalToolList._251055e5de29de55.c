/*
 * XREFs of ?HandleNotification@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::HandleNotification(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    644,
    "HandleNotification");
  if ( *(_DWORD *)a2 == 6 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)((char *)this - 232),
      (const unsigned __int16 *)&stru_1803AA6D0);
  }
}
