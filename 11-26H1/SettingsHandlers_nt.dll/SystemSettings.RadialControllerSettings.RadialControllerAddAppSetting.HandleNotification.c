/*
 * XREFs of ?HandleNotification@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    986,
    "HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 10 )
  {
    *((_BYTE *)this + 252) = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 != 11 )
    {
      return;
    }
    *((_BYTE *)this + 252) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)((char *)this + 32),
    (const unsigned __int16 *)&stru_18032B2F0);
}
