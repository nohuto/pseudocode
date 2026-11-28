/*
 * XREFs of ??1BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A798
 * Callers:
 *     ?GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011E8C0 (-GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::GetPossibleValues_::_1_::dtor$0 @ 0x18027F9EB (_SystemSettings--Personalization--BackgroundCycleSlideshow--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011D18C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::~BackgroundCycleSlideshowGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
