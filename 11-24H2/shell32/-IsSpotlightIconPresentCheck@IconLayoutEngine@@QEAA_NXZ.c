/*
 * XREFs of ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ @ 0x1805A1828
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18046D4BC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x180081120 (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A32EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIcon_ea_1805A32EC.c)
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconPresentCheck(IconLayoutEngine *this)
{
  IconLayoutEngine *v1; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl);
  return IconLayoutEngine::IsSpotlightIconPresent(v1);
}
