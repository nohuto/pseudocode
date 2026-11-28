/*
 * XREFs of ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18012E250
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180133B10 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180135BD0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180133EE4 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::ColorSetValue *__fastcall PersonalizeSettingsTelemetry::ColorSetValue::Start<>(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ColorSetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity(this);
  return this;
}
