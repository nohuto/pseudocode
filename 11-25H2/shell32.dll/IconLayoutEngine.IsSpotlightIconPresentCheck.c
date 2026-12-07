/*
 * XREFs of ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconPresentCheck(IconLayoutEngine *this)
{
  IconLayoutEngine *v1; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl);
  return IconLayoutEngine::IsSpotlightIconPresent(v1);
}
