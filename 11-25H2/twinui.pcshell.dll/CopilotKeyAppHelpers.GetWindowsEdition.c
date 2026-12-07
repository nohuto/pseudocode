/*
 * XREFs of ?GetWindowsEdition@CopilotKeyAppHelpers@@YAKXZ
 * Callers:
 *     ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CopilotKeyAppHelpers::GetWindowsEdition(CopilotKeyAppHelpers *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  if ( __TSS0__1__GetWindowsEdition_CopilotKeyAppHelpers__YAKXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                  + (unsigned int)tls_index)
                                                                                + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetWindowsEdition_CopilotKeyAppHelpers__YAKXZ_4HA);
    if ( __TSS0__1__GetWindowsEdition_CopilotKeyAppHelpers__YAKXZ_4HA == -1 )
    {
      pdwReturnedProductType = 0;
      if ( !GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xB3,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\CopilotHotkeyManagerHelpers.h",
          v2);
      }
      `CopilotKeyAppHelpers::GetWindowsEdition'::`2'::s_productEdition = pdwReturnedProductType;
      Init_thread_footer(&__TSS0__1__GetWindowsEdition_CopilotKeyAppHelpers__YAKXZ_4HA);
    }
  }
  return (unsigned int)`CopilotKeyAppHelpers::GetWindowsEdition'::`2'::s_productEdition;
}
