/*
 * XREFs of ?Release@?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@AEAAKXZ @ 0x18012C388
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180128374 (--1-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18012DF20 (-ensure_data@-$tip_test@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@detai.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18012EC9C (-reset@-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@ti.c)
 * Callees:
 *     ??1?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@QEAA@XZ @ 0x18012845C (--1-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 80);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>::~merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
