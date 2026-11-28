/*
 * XREFs of ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18013E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EDF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenBackground3::HandleNotification(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
    (const WCHAR *)&stru_1802F2230);
}
