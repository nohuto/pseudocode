/*
 * XREFs of ?ToggleAppViewState@CopilotHotkeyManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0EM@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0EM@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0FF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0FF@$$CBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 */

char __fastcall CopilotHotkeyManager::ToggleAppViewState(volatile signed __int32 **this, HWND a2)
{
  const WCHAR *v4; // rcx
  volatile signed __int32 **p_dwProcessId; // rcx
  const WCHAR *v6; // rcx
  volatile signed __int32 *dwProcessId; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !IsWindow(a2) )
  {
    return 0;
  }
  if ( a2 == GetForegroundWindow() )
  {
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(a2, (LPDWORD)&dwProcessId);
    AllowSetForegroundWindow((DWORD)dwProcessId);
    PostMessageW(a2, 0x112u, 0xF020uLL, 0LL);
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[76]>(v4);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                   this + 71,
                   &v9)
    + 82) = 1;
    p_dwProcessId = &v9;
  }
  else
  {
    SwitchToThisWindow(a2, 1);
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[85]>(v6);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                   this + 71,
                   &dwProcessId)
    + 82) = 2;
    p_dwProcessId = &dwProcessId;
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(p_dwProcessId);
  return 1;
}
