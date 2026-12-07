/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v2 + 2));
    wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>(a1);
}
