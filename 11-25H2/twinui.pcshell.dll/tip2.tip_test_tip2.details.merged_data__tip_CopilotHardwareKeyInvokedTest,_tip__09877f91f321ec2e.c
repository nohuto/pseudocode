/*
 * XREFs of ?complete_and_succeed@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete_and_succeed(
        __int64 *a1,
        __int16 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v3 + 8, 1, a2, a3);
  }
}
