/*
 * XREFs of ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::NotificationsDataModel::TrayScaInfo **__fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::TouchKeyboardSystemIconListItem(
        SystemSettings::NotificationsDataModel::TrayScaInfo **this)
{
  const CHAR *v2; // rdx
  char v3; // di
  int v5; // [rsp+60h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  LODWORD(v6) = 434;
  *this = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (SystemSettings::NotificationsDataModel::TrayScaInfo *)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = 0;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v2) )
  {
    v3 = 1;
  }
  LOBYTE(v5) = v3;
  v7 = 11;
  v8 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    this + 26,
    &v8,
    &v7,
    (char *)&v5,
    &TRAYID_TouchKeyboard,
    (unsigned __int16 *)&word_180302AB4,
    (unsigned int *)&v6);
  return this;
}
