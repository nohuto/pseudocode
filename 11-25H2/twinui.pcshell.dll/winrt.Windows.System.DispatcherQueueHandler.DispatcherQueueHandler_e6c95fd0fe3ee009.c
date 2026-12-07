/*
 * XREFs of ??$?0V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@Z
 * Callers:
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??$make_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@YA?AUDispatcherQueueHandler@System@Windows@1@$$QEAV_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(_QWORD *a1, __int64 a2)
{
  winrt::impl::make_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>(
    a1,
    a2);
  std::wstring::_Tidy_deallocate((void **)(a2 + 8));
  return a1;
}
