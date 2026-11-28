/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017C030
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C2F8 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C428 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2.c)
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801803F0 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180187040 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@AEAAKXZ @ 0x180184170 (-Release@-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>::Release(v1);
  return result;
}
