/*
 * XREFs of ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  int IsAdaptiveColorOn; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  std::wstring::wstring(
    (__int64)this + 208,
    (__int64)L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorDisplayString");
  std::wstring::wstring(
    (__int64)this + 240,
    (__int64)L"ColorFilteringAdaptiveColorAndNightLightWarnings_NightLightDisplayString");
  std::wstring::wstring(
    (__int64)this + 272,
    (__int64)L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorAndNightLightDisplayString");
  *((_BYTE *)this + 304) = 0;
  wil::cloud_store::cloud_store((__int64)this + 312);
  *((_DWORD *)this + 88) = 256;
  *(_QWORD *)((char *)this + 356) = 262144000LL;
  *((_WORD *)this + 182) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 192) = 1;
  *((_BYTE *)this + 392) = 1;
  *((_QWORD *)this + 50) = 1LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_BYTE *)this + 416) = 1;
  *((_QWORD *)this + 54) = 0LL;
  *((_WORD *)this + 220) = 1;
  *((_BYTE *)this + 448) = 1;
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(this);
  IsAdaptiveColorOn = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(this);
  if ( IsAdaptiveColorOn < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      338LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)IsAdaptiveColorOn);
  }
  return this;
}
