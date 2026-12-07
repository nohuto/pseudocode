/*
 * XREFs of ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ
 *     _SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::~LockScreenOverlayEnabledGetValue(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
