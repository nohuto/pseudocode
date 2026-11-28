/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18036B30C
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18036AFF8 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceCons.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18036B3CC (--1-$test_data_control@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18036B404 (--1-$test_watcher@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18036ED5C (-start@-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x18036CFC8 (-Release@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::Release(v1);
  return result;
}
