/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::catch$7 @ 0x180605972
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800E6204 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E6414 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E6714 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1802D72E0 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x1802D7368 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x1802E0CD0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x1802F9348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ @ 0x1802F9854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802FD3A0 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 */

__int64 __fastcall CDefView::DoCuratedContextMenu_::_1_::catch_7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rbx
  const char *v6; // rdx
  const char *v7; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 312),
    (void *)0xA09,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  v5 = *(_QWORD *)(a2 + 136);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                v5 + 1576,
                (__int64 *)(a2 + 136))
           + 285) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((LPVOID *)(a2 + 136));
  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(v5 + 1576));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"Reason", v6);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
      (void **)(v5 + 1584),
      7u,
      (__int64)v7);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(v5 + 1584));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXW4LOCATION_CONTEXT_FLAGS__PEAUIShellItemArray___Z(
        v5,
        *(_DWORD *)(a2 + 128),
        *(_QWORD *)(a2 + 240));
    else
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ(v5);
  }
  CDefView::DoExpandedContextMenu(
    (CDefView *)(v5 + 440),
    **(struct tagPOINT **)(a2 + 192),
    *(unsigned __int8 *)(a2 + 344) >> 7,
    0LL,
    0LL,
    0);
  return 0LL;
}
