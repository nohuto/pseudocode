/*
 * XREFs of ?IsViewPresent@Win32AppEngagementViewInfo@@QEBA_NXZ
 * Callers:
 *     ?GetPresentViews@UwpAppEngagementPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?IsAppPresent@UwpAppEngagementPackageInfo@@QEBA_NXZ
 *     ?IsProcessPresent@Win32AppEngagementProcessInfo@@QEBA_NXZ
 *     ?TerminateApp@Win32AppEngagementProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall Win32AppEngagementViewInfo::IsViewPresent(Win32AppEngagementViewInfo *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  return *(_DWORD *)this != 3;
}
