/*
 * XREFs of ?FindMessageWindow@CopilotHotkeyManager@@QEAA_NPEAUFastpathWindowProperty@@@Z
 * Callers:
 *     ?SendWindowMessageOnInvocation@CopilotHotkeyManager@@AEAA_NHAEAPEAUHWND__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

bool __fastcall CopilotHotkeyManager::FindMessageWindow(
        volatile signed __int32 **this,
        struct FastpathWindowProperty *a2)
{
  HWND i; // rdx
  HWND Window; // rax
  HWND v6; // rdi
  unsigned int PropW; // eax
  unsigned int v8; // esi
  void **v9; // rax
  bool result; // al
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 && *((_QWORD *)a2 + 2) )
  {
    for ( i = 0LL; ; i = v6 )
    {
      Window = FindWindowExW(HWND_MESSAGE, i, 0LL, 0LL);
      v6 = Window;
      if ( !Window )
      {
        break;
      }
      PropW = (unsigned int)GetPropW(Window, L"CopilotKeyProviderFastPathMessage");
      v8 = PropW;
      if ( PropW )
      {
        if ( PropW - 32769 > 0x3FFE )
        {
          *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                         this + 71,
                         &v12)
          + 81) = PropW;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v12);
        }
        else
        {
          v9 = (void **)std::wstring::wstring((__int64)v11, (_RTL_CRITICAL_SECTION *)a2);
          if ( CopilotHotkeyManager::IsTargetAppWindow(v6, v9) )
          {
            *((_QWORD *)a2 + 5) = v6;
            result = 1;
            *((_DWORD *)a2 + 8) = v8;
            return result;
          }
        }
      }
    }
  }
  return 0;
}
