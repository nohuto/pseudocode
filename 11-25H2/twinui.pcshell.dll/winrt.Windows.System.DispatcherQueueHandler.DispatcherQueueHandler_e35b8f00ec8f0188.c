/*
 * XREFs of ??$?0V_lambda_a092c82a3d1833cb67e7b87184111625_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_a092c82a3d1833cb67e7b87184111625_@@@Z
 * Callers:
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??$make_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_a092c82a3d1833cb67e7b87184111625_@@@impl@winrt@@YA?AUDispatcherQueueHandler@System@Windows@1@$$QEAV_lambda_a092c82a3d1833cb67e7b87184111625_@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

_QWORD *__fastcall winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(_QWORD *a1, __int64 a2)
{
  winrt::impl::make_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_a092c82a3d1833cb67e7b87184111625_>(
    a1,
    a2);
  std::wstring::_Tidy_deallocate((void **)(a2 + 8));
  return a1;
}
