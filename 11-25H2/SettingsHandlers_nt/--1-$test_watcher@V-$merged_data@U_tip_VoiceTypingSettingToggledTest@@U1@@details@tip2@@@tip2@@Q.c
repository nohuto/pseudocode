/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801285B4
 * Callers:
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0 (-SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z @ 0x18012CBF0 (-SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z.c)
 *     _SystemSettings::Speech::CVoiceTypingShortcutSetting::SetValue_::_1_::dtor$0 @ 0x1802D6F47 (_SystemSettings--Speech--CVoiceTypingShortcutSetting--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180128394 (--1-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_return.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
