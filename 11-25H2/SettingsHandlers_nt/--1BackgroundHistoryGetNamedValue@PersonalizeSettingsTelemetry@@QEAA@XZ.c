/*
 * XREFs of ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018200C
 * Callers:
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180182550 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     _SystemSettings::Personalization::BackgroundHistory::GetNamedValue_::_1_::dtor$0 @ 0x1802D9A23 (_SystemSettings--Personalization--BackgroundHistory--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BB78 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::~BackgroundHistoryGetNamedValue(
        PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
