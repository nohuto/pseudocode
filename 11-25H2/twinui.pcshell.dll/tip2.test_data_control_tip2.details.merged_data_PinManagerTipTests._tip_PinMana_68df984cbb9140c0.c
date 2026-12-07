/*
 * XREFs of ??0?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     __lambda_2e1c882e521cff51595aee08980f6479_::operator()_::_1_::catch$3
 *     __lambda_7126455c32d9b04da962663bffef3b21_::operator()_::_1_::catch$4
 *     __lambda_c917ce79bdaafa8962e2dd6e93116a90_::operator()_::_1_::catch$3
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 */

__int64 *__fastcall tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 1336));
  }
  tip2::details::shared_data<0,0,1>::begin_update(*a1 + 8);
  return a1;
}
