/*
 * XREFs of ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenBackground3::HandleNotification(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_18036EDF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
