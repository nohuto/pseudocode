/*
 * XREFs of wil::details::ScopeExitFn__lambda_f332b0d5c6ebd98cd4a1d7e529c57f82___::_ScopeExitFn__lambda_f332b0d5c6ebd98cd4a1d7e529c57f82___
 * Callers:
 *     _XamlGamingTaskViewHost::Show_::_1_::dtor$5
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Stop@ShowGamingTaskView@XamlSwitcherTelemetry@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_f332b0d5c6ebd98cd4a1d7e529c57f82___::_ScopeExitFn__lambda_f332b0d5c6ebd98cd4a1d7e529c57f82___(
        __int64 a1)
{
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(*(_QWORD *)a1 + 568LL));
    XamlSwitcherTelemetry::ShowGamingTaskView::Stop(*(XamlSwitcherTelemetry::ShowGamingTaskView **)(a1 + 8), 0);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)a1 + 520LL),
                  &v2)
    + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>(&v2);
    CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(*(_QWORD *)a1);
  }
}
