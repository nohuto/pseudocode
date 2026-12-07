/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
