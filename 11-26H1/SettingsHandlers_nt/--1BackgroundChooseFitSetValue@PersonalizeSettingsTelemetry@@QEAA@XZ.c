/*
 * XREFs of ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A614
 * Callers:
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::operator() @ 0x18011AEB4 (_lambda_0e543a40b77327370941c6a7d4d886a1_--operator().c)
 *     __lambda_0e543a40b77327370941c6a7d4d886a1_::operator()_::_1_::dtor$0 @ 0x18027F782 (__lambda_0e543a40b77327370941c6a7d4d886a1_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011D18C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
