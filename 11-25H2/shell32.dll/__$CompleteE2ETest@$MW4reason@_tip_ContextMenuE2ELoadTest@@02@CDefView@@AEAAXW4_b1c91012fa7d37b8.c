/*
 * XREFs of ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7
 * Callees:
 *     ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?PopulateE2ELoadTestMetricsForClassicMenu@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 */

void __fastcall ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXW4LOCATION_CONTEXT_FLAGS__PEAUIShellItemArray___Z(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  const char *v6; // rdx
  const char *v7; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator bool((__int64 *)(a1 + 1592)) )
  {
    CDefView::PopulateE2ELoadTestMetricsForClassicMenu(a1, a2, a3);
    v7 = tip2::details::reason_string((tip2::details *)"Reason", v6);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::set_flag(
      (volatile signed __int32 **)(a1 + 1592),
      3,
      (__int64)v7);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(a1 + 1592));
  }
}
