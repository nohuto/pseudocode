/*
 * XREFs of ?IsViewEngaged@UwpAppEngagementViewInfo@@QEBA_NXZ
 * Callers:
 *     ?GetViews@UwpAppEngagementPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@_N@Z
 *     ?IsAppActive@UwpAppEngagementPackageInfo@@QEBA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall UwpAppEngagementViewInfo::IsViewEngaged(UwpAppEngagementViewInfo *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  return *(_DWORD *)this == 1;
}
