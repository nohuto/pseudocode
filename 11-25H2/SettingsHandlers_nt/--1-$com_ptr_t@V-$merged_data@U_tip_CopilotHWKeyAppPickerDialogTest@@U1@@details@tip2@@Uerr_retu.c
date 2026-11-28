/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801D4C10
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801D4FE8 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801D50B0 (--1-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D5240 (--1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801DF6F0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801E202C (-start@-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801DE6D4 (-Release@-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v1);
  return result;
}
