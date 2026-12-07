/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z
 * Callers:
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?get@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAAPEAVNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        int *a1,
        unsigned __int8 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // rcx

  v4 = wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v4, 0, v5);
  if ( result )
  {
    wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
    return SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v8, *a1, *a2);
  }
  return result;
}
