/*
 * XREFs of ?OnWidgetRecommendedStatusChanged@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::OnWidgetRecommendedStatusChanged(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        char a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 292) != a2 )
  {
    *((_BYTE *)this + 292) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18036EDF8);
  }
}
