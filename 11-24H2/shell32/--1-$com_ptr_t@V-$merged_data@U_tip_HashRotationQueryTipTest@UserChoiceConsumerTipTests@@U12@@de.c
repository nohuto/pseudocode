/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805D5D24
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805D5E24 (--1-$test_data_control@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805D5E94 (--1-$test_watcher@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805D5EBC (--1-$tip_test@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@det.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805D969C (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805DC708 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1805DA670 (-Release@-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@t.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>::Release(v1);
  return result;
}
