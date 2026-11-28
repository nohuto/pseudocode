/*
 * XREFs of ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D5838
 * Callers:
 *     ??_GTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5D90 (--_GTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ @ 0x1801E0800 (-StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E086C (-Unregister@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@Data.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::~TouchKeyboard_Keyboard_Scale(
        SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Unregister(
    this,
    ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::StopTimer(this);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
