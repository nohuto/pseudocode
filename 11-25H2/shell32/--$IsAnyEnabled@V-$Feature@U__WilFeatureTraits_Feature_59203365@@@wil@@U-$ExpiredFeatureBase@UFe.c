/*
 * XREFs of ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ @ 0x1804D01CC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804D36E0 (-SetupAndRunPropertySheet@@YAII@Z.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18051A95C (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18051AC10 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18051B45C (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18051B6B0 (-SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ @ 0x1804D3E80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ.c)
 */

bool wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
{
  return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl) != 0;
}
