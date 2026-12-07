/*
 * XREFs of ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GJ@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GJ@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0N@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CancelHoldAsync@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?IsCopilotHWKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?IsWinCHotKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     _Smtx_lock_exclusive
 *     _Smtx_unlock_exclusive
 */

LRESULT __fastcall CopilotHotkeyManager::v_WndProc(
        CopilotHotkeyManager *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  WCHAR *v9; // rcx
  char v10; // r14
  const char *v11; // r9
  const WCHAR *v12; // rcx
  char v13; // r8
  _DWORD *v15; // rsi
  CopilotHotkeyManager *v16; // rcx
  char v17; // bp
  const WCHAR *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v20; // [rsp+40h] [rbp+8h] BYREF
  char v21; // [rsp+50h] [rbp+18h] BYREF

  *((_QWORD *)this + 71) = GetMessageTime();
  if ( a3 == 8 )
  {
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[13]>(v9);
LABEL_24:
    CopilotHotkeyManager::CancelHoldAsync((__int64)this - 104, &v21);
    return 0LL;
  }
  if ( a3 == 257 )
  {
    v15 = (_DWORD *)((char *)this + 472);
    if ( (CopilotHotkeyManager::IsCopilotHWKeyPressed((CopilotHotkeyManager *)v9) || *v15 != 112)
      && (CopilotHotkeyManager::IsWinCHotKeyPressed(v16) || *v15 != 111) )
    {
      return 0LL;
    }
    v17 = 1;
    Smtx_lock_exclusive((_Smtx_t *)this + 8);
    if ( !*((_BYTE *)this + 75) )
    {
      v17 = 0;
      *((_BYTE *)this + 75) = 1;
    }
    Smtx_unlock_exclusive((_Smtx_t *)this + 8);
    if ( v17 )
    {
      return 0LL;
    }
    if ( *v15 == 112 )
    {
      CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[37]>(v18);
    }
    else if ( *v15 == 111 )
    {
      CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[35]>(L"WM_KEYUP && !IsWinCHotKeyPressed()");
    }
    goto LABEL_24;
  }
  if ( a3 != 275 || a4 != 200 )
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  v10 = 0;
  Smtx_lock_exclusive((_Smtx_t *)this + 8);
  *((_BYTE *)this + 72) = 1;
  if ( !KillTimer(a2, 0xC8uLL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xB72,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v11);
  }
  if ( !*((_BYTE *)this + 73) )
  {
    *((_BYTE *)this + 73) = 1;
    v10 = 1;
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 58,
                  &v20)
    + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v20);
  }
  Smtx_unlock_exclusive((_Smtx_t *)this + 8);
  if ( v10 )
  {
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[105]>(v12);
    v13 = *((_BYTE *)this + 73);
    *((_DWORD *)this + 141) = 2;
    CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal((__int64)this - 104, &v21, v13);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 58,
                  &v20)
    + 278) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v20);
  }
  return 0LL;
}
