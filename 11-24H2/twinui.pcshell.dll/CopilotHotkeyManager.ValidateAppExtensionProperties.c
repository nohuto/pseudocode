/*
 * XREFs of ?ValidateAppExtensionProperties@CopilotHotkeyManager@@AEAA_NAEAUTargetAppExtensionDetails@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?AreValidFastPathEnabledStates@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 */

char __fastcall CopilotHotkeyManager::ValidateAppExtensionProperties(
        volatile signed __int32 **this,
        struct TargetAppExtensionDetails *a2)
{
  void **v4; // rdi
  void **v5; // rsi
  _WORD *v6; // r8
  char *v7; // rcx
  CopilotHotkeyManager *v8; // rcx
  CopilotHotkeyManager *v9; // rcx
  volatile signed __int32 *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)a2 + 2) )
  {
    return 1;
  }
  v4 = (void **)((char *)a2 + 144);
  v5 = (void **)((char *)a2 + 104);
  v6 = (_WORD *)((char *)a2 + 144);
  if ( *((_QWORD *)a2 + 21) > 7uLL )
  {
    v6 = *v4;
  }
  v7 = (char *)a2 + 104;
  if ( *((_QWORD *)a2 + 16) > 7uLL )
  {
    v7 = (char *)*v5;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(
          (__int64)v7,
          *((_QWORD *)a2 + 15),
          v6,
          *((_QWORD *)a2 + 20))
    && *((_QWORD *)a2 + 15)
    && *((_QWORD *)a2 + 20)
    && CopilotHotkeyManager::SchemaNameAreRegisteredProtocol(v8, a2)
    && CopilotHotkeyManager::AreValidFastPathEnabledStates(v9, a2) )
  {
    return 1;
  }
  std::wstring::assign(v5, 0LL, 0LL);
  std::wstring::assign(v4, 0LL, 0LL);
  *((_BYTE *)a2 + 136) = 0;
  *((_BYTE *)a2 + 176) = 0;
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                this + 71,
                &v11)
  + 287) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v11);
  CopilotHotkeyManager::ClearFastpathRegistrationProperties((RTL_SRWLOCK *)this);
  return 0;
}
