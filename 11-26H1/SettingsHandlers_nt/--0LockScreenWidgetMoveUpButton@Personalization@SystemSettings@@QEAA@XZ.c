/*
 * XREFs of ??0LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@QEAA@XZ @ 0x180153F44
 * Callers:
 *     ?CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x18015A280 (-CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWi.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetMoveUpButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::LockScreenWidgetMoveUpButton(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this)
{
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_OWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 35) = 7LL;
  result = this;
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 128) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 50) = 3;
  return result;
}
