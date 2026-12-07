/*
 * XREFs of ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ
 *     ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  *(_QWORD *)this = &SystemSettings::DataModel::CRestorePCSettings::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings Destroying...");
  LODWORD(v7) = 0;
  LODWORD(v6) = LastError;
  LODWORD(v5) = 42;
  WdsSetupLogMessageW(
    (__int64)v4,
    0LL,
    (__int64)L"D",
    0LL,
    v5,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    (__int64)L"SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings",
    v3,
    v6,
    0LL,
    v7);
  WdsTerminate();
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
