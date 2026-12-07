/*
 * XREFs of ??R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ
 * Callers:
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::catch$42
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@1@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     __security_check_cookie
 */

void __fastcall _lambda_ffc267bc13ae68b232aa35fb818cc365_::operator()(wil *a1)
{
  _BYTE *v1; // rsi
  int v3; // ebx
  volatile signed __int32 **v4; // rcx
  volatile signed __int32 **v5; // rbx
  const char *v6; // r9
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-60h] BYREF
  void **v10; // [rsp+30h] [rbp-58h] BYREF
  char v11[48]; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (_BYTE *)*((_QWORD *)a1 + 1);
  if ( !*v1 )
  {
    v3 = wil::ResultFromCaughtException(a1);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::operator->(
                   *(volatile signed __int32 ***)a1,
                   &v8)
    + 78) = v3;
    tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>(&v8);
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::operator->(
                *(volatile signed __int32 ***)a1,
                &v9)
  + 273) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>(&v9);
  v4 = *(volatile signed __int32 ***)a1;
  *v1 = 1;
  v5 = tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::ensure_data(v4);
  v10 = &tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v11,
    (struct wil::details::IFailureCallback *)&v10,
    0LL,
    1);
  v7 = *v5;
  v12 = v7;
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 80);
  }
  wil::details::in1diag3::Log_CaughtException(
    retaddr,
    (void *)0x1E9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    v6);
  tip2::test_watcher<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>::~test_watcher<tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>>((__int64)&v10);
}
