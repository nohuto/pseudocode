/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18036E940
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18036B3CC (--1-$test_data_control@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18036ED5C (-start@-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x18036CFC8 (-Release@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::Release(result);
  return result;
}
