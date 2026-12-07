/*
 * XREFs of ??$tip_make_shared_nothrow@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z
 * Callers:
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 * Callees:
 *     ??0?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 */

__int64 *__fastcall tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,_GUID * &>(
        __int64 *a1,
        __int64 *a2)
{
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx

  v4 = CoTaskMemAlloc(0x158uLL);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
  }
  *a1 = tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>(
          (__int64)v4,
          *a2);
  return a1;
}
