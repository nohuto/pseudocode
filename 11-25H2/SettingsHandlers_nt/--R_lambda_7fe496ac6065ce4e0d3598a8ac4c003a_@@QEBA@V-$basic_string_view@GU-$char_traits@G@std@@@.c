/*
 * XREFs of ??R_lambda_7fe496ac6065ce4e0d3598a8ac4c003a_@@QEBA@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180128C04
 * Callers:
 *     ??R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ @ 0x180128CB0 (--R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180042AD8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012851C (--1-$test_data_control@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@detail.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@1@XZ @ 0x180128958 (--C-$tip_test@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall _lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()(__int64 *a1, __int64 a2)
{
  _BYTE *result; // rax
  __int64 *v4; // rax
  void *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  result = (_BYTE *)a1[1];
  if ( !*result )
  {
    v4 = tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::operator->(
           *a1,
           (__int64 *)v5);
    std::wstring::assign((char *)(*v4 + 280), *(const void **)a2, *(_QWORD *)(a2 + 8));
    return (_BYTE *)tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>(v5);
  }
  return result;
}
