/*
 * XREFs of ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     _SystemSettings::Personalization::ThemeRevertToCustom::Invoke_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ThemeSettingsTelemetry::RevertToCustomThemeActivity::~RevertToCustomThemeActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
