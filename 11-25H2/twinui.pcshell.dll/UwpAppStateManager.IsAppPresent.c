/*
 * XREFs of ?IsAppPresent@UwpAppStateManager@@UEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 */

char __fastcall UwpAppStateManager::IsAppPresent(UwpAppStateManager *this, char *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  return UwpAppStateManager::HasRegisteredView(this, a2, 0);
}
