/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 * Callers:
 *     _lambda_e19ca918dee2c59df70143b9ea238995_::operator()
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     wil::details::lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___::_lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v3; // rax
  volatile signed __int32 *v4; // rcx

  v3 = tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::ensure_data(a1);
  v4 = *v3;
  *a2 = *v3;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 72);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(*a2 + 2));
  return a2;
}
