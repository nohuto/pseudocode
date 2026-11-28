/*
 * XREFs of ??1CImagePicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E43F4
 * Callers:
 *     ??1TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E45F0 (--1TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@.c)
 *     ??1TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E48D0 (--1TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E53B0 (--_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse_::_1_::dtor$0 @ 0x1802DF24E (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_ChoosePicture_Browse_ea_1802DF24E.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CImagePicker::~CImagePicker(
        SystemSettings::DataModel::CSettingBase *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::CImagePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
