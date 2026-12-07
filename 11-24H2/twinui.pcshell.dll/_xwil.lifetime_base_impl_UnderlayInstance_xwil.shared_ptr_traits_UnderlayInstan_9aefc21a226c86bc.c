/*
 * XREFs of _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$20
 * Callers:
 *     <none>
 * Callees:
 *     ??$StoreInitException@AEBUhresult_error@winrt@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXAEBUhresult_error@winrt@@@Z
 *     ?StartAutoShutdown@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUfire_and_forget@winrt@@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync__ResumeCoro_1_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 240);
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StoreInitException<winrt::hresult_error const &>(
    *(RTL_SRWLOCK **)(v2 + 273),
    *(_QWORD *)(a2 + 40));
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StartAutoShutdown(
    *(_QWORD *)(v2 + 273),
    (_BYTE *)(v2 + 204));
  throw;
}
