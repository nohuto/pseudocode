/*
 * XREFs of ?HandleNotification@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    726,
    "notification.notificationType = %i",
    *(_DWORD *)a2);
}
