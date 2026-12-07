/*
 * XREFs of _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$21
 * Callers:
 *     <none>
 * Callees:
 *     ??$StoreInitException@Vexception_ptr@std@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAX$$QEAVexception_ptr@std@@@Z
 *     ??1exception_ptr@std@@QEAA@XZ
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 *     ?StartAutoShutdown@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUfire_and_forget@winrt@@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync__ResumeCoro_1_::_1_::catch_21(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax

  v2 = *(_QWORD *)(a2 + 240);
  v3 = std::current_exception((_QWORD *)(v2 + 208));
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StoreInitException<std::exception_ptr>(
    *(RTL_SRWLOCK **)(v2 + 273),
    (__int64)v3);
  std::exception_ptr::~exception_ptr((std::exception_ptr *)(v2 + 208));
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StartAutoShutdown(
    *(_QWORD *)(v2 + 273),
    (_BYTE *)(v2 + 224));
  throw;
}
