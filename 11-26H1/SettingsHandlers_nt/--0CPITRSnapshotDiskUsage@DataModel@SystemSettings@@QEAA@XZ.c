/*
 * XREFs of ??0CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAA@XZ @ 0x180101BB0
 * Callers:
 *     ??$MakeAndInitialize@VCPITRSnapshotDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180101754 (--$MakeAndInitialize@VCPITRSnapshotDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUS.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9F0 (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSnapshotDiskUsage *__fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::CPITRSnapshotDiskUsage(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::DataModel::CPITRSnapshotDiskUsage::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CPITRSnapshotDiskUsage::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 46) = 2;
  return this;
}
