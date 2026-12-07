/*
 * XREFs of _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1_::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?set_exception@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z
 */

__int64 __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync__ResumeCoro_1_::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a2 + 128);
  *(_WORD *)(v2 + 8) = -1;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  __ExceptionPtrCreate((void *)(v2 + 104));
  __ExceptionPtrCurrentException(v2 + 104);
  Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::set_exception(
    (__int64 **)(v2 - 16),
    v2 + 104);
  return 0LL;
}
