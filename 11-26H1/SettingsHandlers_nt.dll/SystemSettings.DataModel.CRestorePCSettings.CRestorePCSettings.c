/*
 * XREFs of ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ
 *     ?CreateInstance@CRestorePCSettings@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?InitLogging@CRestorePCSettings@DataModel@SystemSettings@@AEAAXXZ
 */

SystemSettings::DataModel::CRestorePCSettings *__fastcall SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  SystemSettings::DataModel::CRestorePCSettings *v2; // rcx
  DWORD LastError; // edi
  __int64 v4; // rbx
  struct tagLOG_PARTIAL_MSG *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  SystemSettings::DataModel::CShellExecuteSetting::CShellExecuteSetting(this);
  *((_BYTE *)this + 216) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CRestorePCSettings::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CRestorePCSettings::InitLogging(v2);
  LastError = GetLastError();
  v4 = CurrentIP();
  v5 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings Initializing...");
  LODWORD(v9) = 0;
  LODWORD(v8) = LastError;
  LODWORD(v7) = 37;
  WdsSetupLogMessageW(
    (__int64)v5,
    0LL,
    (__int64)L"D",
    0LL,
    v7,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    (__int64)L"SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings",
    v4,
    v8,
    0LL,
    v9);
  return this;
}
