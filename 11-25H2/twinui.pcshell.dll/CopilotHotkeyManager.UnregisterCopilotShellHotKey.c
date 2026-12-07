/*
 * XREFs of ?UnregisterCopilotShellHotKey@CopilotHotkeyManager@@AEAAXAEAV?$com_ptr_t@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CopilotHotkeyManager::UnregisterCopilotShellHotKey(__int64 a1, __int64 *a2, _QWORD *a3)
{
  char result; // al
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  if ( *a2 )
  {
    if ( *a3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 56LL))(*a2);
      *a3 = 0LL;
    }
    v7 = *(_QWORD *)(a1 + 616);
    if ( v7 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 184LL))(v7, *a2);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1410LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    return wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset(a2);
  }
  return result;
}
