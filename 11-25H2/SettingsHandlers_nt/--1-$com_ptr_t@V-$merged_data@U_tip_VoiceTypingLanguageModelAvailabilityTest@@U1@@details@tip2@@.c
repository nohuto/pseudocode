/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180128374
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012851C (--1-$test_data_control@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@detail.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012858C (--1-$test_watcher@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801285DC (--1-$tip_test@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18012DF20 (-ensure_data@-$tip_test@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@detai.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@AEAAKXZ @ 0x18012C388 (-Release@-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>::Release(v1);
  return result;
}
