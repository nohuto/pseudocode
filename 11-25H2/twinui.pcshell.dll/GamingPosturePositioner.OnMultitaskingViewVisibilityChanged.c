/*
 * XREFs of ?OnMultitaskingViewVisibilityChanged@GamingPosturePositioner@@AEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     ?MultitaskingViewShown@GamingPosturePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?UpdateFallbackForeground@GamingPosturePositioner@@AEAAX_N@Z
 */

__int64 __fastcall GamingPosturePositioner::OnMultitaskingViewVisibilityChanged(__int64 a1, char a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
  if ( (a2 & 2) != 0 && *(_QWORD *)(a1 + 920) && *(_BYTE *)(a1 + 792) )
  {
    GamingPosturePositioner::UpdateFallbackForeground((GamingPosturePositioner *)a1, 1);
  }
  return 0LL;
}
