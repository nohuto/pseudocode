/*
 * XREFs of ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     __lambda_0e543a40b77327370941c6a7d4d886a1_::operator()_::_1_::dtor$0
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::operator()
 * Callees:
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
