/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?HandleUnmappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?HandleUnmappedKeyPress_EEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>::Release(v1);
  }
  return result;
}
