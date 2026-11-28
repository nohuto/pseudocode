/*
 * XREFs of ?IsOpening@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801BEE78
 * Callers:
 *     wil::details::lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___::_lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___ @ 0x1801AD08C (wil--details--lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___--_lambda_call__lambda_fde0.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ @ 0x1801CA1F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::IsOpening(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        char a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  *((_BYTE *)this + 248) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, a3);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180393948, v4);
}
