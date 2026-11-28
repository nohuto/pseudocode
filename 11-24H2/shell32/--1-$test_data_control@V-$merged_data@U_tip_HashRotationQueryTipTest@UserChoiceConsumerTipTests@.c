/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805D5E24
 * Callers:
 *     _lambda_0732318a3dce32f298e78ce7662d89ba_::operator() @ 0x1805D60DC (_lambda_0732318a3dce32f298e78ce7662d89ba_--operator().c)
 *     __lambda_0732318a3dce32f298e78ce7662d89ba_::operator()_::_1_::dtor$0 @ 0x1805F5A56 (__lambda_0732318a3dce32f298e78ce7662d89ba_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1805DCBB8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>(a1);
}
