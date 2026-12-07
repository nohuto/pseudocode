/*
 * XREFs of ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ
 */

PersonalizeSettingsTelemetry::CustomColorPickerActivity *__fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"CustomColorPickerActivity");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::StartActivity(this);
  return this;
}
