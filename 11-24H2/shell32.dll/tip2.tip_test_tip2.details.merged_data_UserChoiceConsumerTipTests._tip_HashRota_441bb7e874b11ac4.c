/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 *     _lambda_0732318a3dce32f298e78ce7662d89ba_::operator()
 * Callees:
 *     ??0?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?Release@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 Tip; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x140uLL);
    if ( !v2 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    }
    Tip = tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>((__int64)v2);
    v5 = *a1;
    v7 = 0LL;
    *a1 = (volatile signed __int32 *)Tip;
    if ( v5 )
    {
      tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>::Release(v5);
    }
    wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>(&v7);
  }
  return a1;
}
