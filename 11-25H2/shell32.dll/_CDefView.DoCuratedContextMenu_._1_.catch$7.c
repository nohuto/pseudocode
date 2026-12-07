/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::catch$7
 * Callers:
 *     <none>
 * Callees:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 */

__int64 __fastcall CDefView::DoCuratedContextMenu_::_1_::catch_7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  volatile signed __int32 **v5; // rbx
  const char *v6; // rdx
  const char *v7; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 312),
    (void *)0xA09,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  v5 = *(volatile signed __int32 ***)(a2 + 136);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                v5 + 197,
                (volatile signed __int32 **)(a2 + 136))
  + 285) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((volatile signed __int32 **)(a2 + 136));
  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)v5 + 197);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"Reason", v6);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
      v5 + 198,
      7,
      (__int64)v7);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)v5 + 198);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
    {
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXW4LOCATION_CONTEXT_FLAGS__PEAUIShellItemArray___Z(
        (__int64)v5,
        *(_DWORD *)(a2 + 128),
        *(__int64 **)(a2 + 240));
    }
    else
    {
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ((__int64)v5);
    }
  }
  CDefView::DoExpandedContextMenu(
    (CDefView *)(v5 + 55),
    **(struct tagPOINT **)(a2 + 192),
    *(unsigned __int8 *)(a2 + 344) >> 7,
    0LL,
    0LL,
    0);
  return 0LL;
}
