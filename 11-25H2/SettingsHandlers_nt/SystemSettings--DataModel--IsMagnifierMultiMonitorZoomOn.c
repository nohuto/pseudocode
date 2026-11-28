/*
 * XREFs of SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn @ 0x1800D7FCC
 * Callers:
 *     ??0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF2BC (--0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7BF0 (-HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateTy.c)
 *     ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDE80 (-get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD3C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4Repor.c)
 */

bool SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn()
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
}
