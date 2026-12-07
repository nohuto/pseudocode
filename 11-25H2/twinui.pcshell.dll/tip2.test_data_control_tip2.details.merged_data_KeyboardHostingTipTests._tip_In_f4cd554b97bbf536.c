/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Shutdown@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 *     __lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()_::_1_::dtor$5
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 *     _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(
        volatile signed __int32 **a1)
{
  tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close(a1);
  return wil::com_ptr_t<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>,wil::err_returncode_policy>(a1);
}
