/*
 * XREFs of ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017208C
 * Callers:
 *     _lambda_940fbba7b5027e80c472a6740593c26c_::operator() @ 0x18017297C (_lambda_940fbba7b5027e80c472a6740593c26c_--operator().c)
 *     __lambda_940fbba7b5027e80c472a6740593c26c_::operator()_::_1_::dtor$0 @ 0x1802D93AC (__lambda_940fbba7b5027e80c472a6740593c26c_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005BB78 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
