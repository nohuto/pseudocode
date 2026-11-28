/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012851C
 * Callers:
 *     ??R_lambda_7fe496ac6065ce4e0d3598a8ac4c003a_@@QEBA@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180128C04 (--R_lambda_7fe496ac6065ce4e0d3598a8ac4c003a_@@QEBA@V-$basic_string_view@GU-$char_traits@G@std@@@.c)
 *     ??R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ @ 0x180128E38 (--R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 *     __lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()_::_1_::dtor$0 @ 0x1802D6A2E (__lambda_7fe496ac6065ce4e0d3598a8ac4c003a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EC0C0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18012EC9C (-reset@-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@ti.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>,wil::err_returncode_policy>(a1);
}
