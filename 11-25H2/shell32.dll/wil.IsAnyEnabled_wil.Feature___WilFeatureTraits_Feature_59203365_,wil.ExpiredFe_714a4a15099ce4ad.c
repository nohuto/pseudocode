/*
 * XREFs of ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetupAndRunPropertySheet@@YAII@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ
 */

bool wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl) != 0;
}
