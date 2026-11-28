/*
 * XREFs of ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B5D4
 * Callers:
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019F0FC (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value_::_1_::dtor$0 @ 0x1802D9E58 (_SystemSettings--Personalization--CSlideshowDuration--_GetValue_Value_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BB78 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
