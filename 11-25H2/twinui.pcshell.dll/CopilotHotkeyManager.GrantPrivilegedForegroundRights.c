/*
 * XREFs of ?GrantPrivilegedForegroundRights@CopilotHotkeyManager@@AEAAXXZ
 * Callers:
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 * Callees:
 *     ??$get_site@UIServiceProvider@@@immersive_shell_component@winrt@@IEAA?AU?$com_ptr@UIServiceProvider@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::GrantPrivilegedForegroundRights(RTL_SRWLOCK *this)
{
  const char *v2; // r9
  __int64 *v3; // rsi
  __int64 *v4; // rax
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  try
  {
    v3 = (__int64 *)&this[98];
    if ( !this[98].Ptr )
    {
      v4 = winrt::immersive_shell_component::get_site<IServiceProvider>(this + 2, &v9);
      v5 = *v4;
      v6 = *(void (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)*v4 + 24LL);
      wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset(v3);
      v6(v5, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, v3);
      if ( v9 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
      }
    }
    if ( *v3 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v3 + 24LL))(*v3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1618LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x657,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v2);
  }
}
