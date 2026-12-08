/*
 * XREFs of ?RestoreForeground@CopilotHotkeyManager@@AEAAXXZ
 * Callers:
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall CopilotHotkeyManager::RestoreForeground(CopilotHotkeyManager *this)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( IsWindow(*((HWND *)this + 14)) )
  {
    if ( !RemovePropW(*((HWND *)this + 14), L"NonRudeHWND") )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9AE,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v2);
    }
    if ( !RemovePropW(*((HWND *)this + 14), L"UIA_WindowPatternEnabled") )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9AF,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v3);
    }
    if ( !DestroyWindow(*((HWND *)this + 14)) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9B0,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v4);
    }
    if ( !UnregisterClassW(L"CopilotKeyPressFocusFrame", (HINSTANCE)&_ImageBase) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9B1,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v5);
    }
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 71,
                  &v7)
    + 286) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v7);
  }
}
