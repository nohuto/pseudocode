/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C428
 * Callers:
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801803F0 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetPossibleValues_::_1_::dtor$0 @ 0x18028534F (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--GetPossi_ea_18028534F.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017C030 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@U.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
