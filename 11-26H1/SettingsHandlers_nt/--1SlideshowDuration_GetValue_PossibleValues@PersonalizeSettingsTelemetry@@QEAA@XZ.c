/*
 * XREFs of ??1SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180144EE8
 * Callers:
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18014874C (-_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspec.c)
 *     _SystemSettings::Personalization::CSlideshowDuration::_GetValue_PossibleValues_::_1_::dtor$0 @ 0x18028035E (_SystemSettings--Personalization--CSlideshowDuration--_GetValue_PossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011D18C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::~SlideshowDuration_GetValue_PossibleValues(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
