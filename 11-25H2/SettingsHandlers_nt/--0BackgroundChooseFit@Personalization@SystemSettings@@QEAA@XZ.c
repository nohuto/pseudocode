/*
 * XREFs of ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x18017137C
 * Callers:
 *     ??$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseFit@Personalization@SystemSettings@@@12@XZ @ 0x18016EDD4 (--$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800401F8 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAA@XZ @ 0x180170E0C (--0-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::BackgroundChooseFit *__fastcall SystemSettings::Personalization::BackgroundChooseFit::BackgroundChooseFit(
        SystemSettings::Personalization::BackgroundChooseFit *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 28);
  *(_QWORD *)this = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::BackgroundChooseFit::`vftable';
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)this + 224);
  return this;
}
