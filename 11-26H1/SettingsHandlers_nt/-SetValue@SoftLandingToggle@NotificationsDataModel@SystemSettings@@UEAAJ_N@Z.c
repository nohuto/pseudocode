/*
 * XREFs of ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BE780
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800BD9E8 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800BE5C4 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::SetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  char v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  LOBYTE(this) = a2;
  v3 = SetSoftLandingEnabled(this, a2, a3);
  v7 = 8;
  v4 = v3;
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
    &v7,
    &v6);
  return v4;
}
