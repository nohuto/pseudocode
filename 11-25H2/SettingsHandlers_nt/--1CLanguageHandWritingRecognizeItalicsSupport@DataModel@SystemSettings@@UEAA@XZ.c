/*
 * XREFs of ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DB14
 * Callers:
 *     ??_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014E134 (--_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006D6CC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::~CLanguageHandWritingRecognizeItalicsSupport(
        RTL_SRWLOCK *this)
{
  std::_Ref_count_base *Ptr; // rcx

  this->Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
    this);
  Ptr = (std::_Ref_count_base *)this[32].Ptr;
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)&this[4]);
}
