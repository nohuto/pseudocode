/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$9
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 */

void __fastcall __noreturn Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_9(__int64 a1, __int64 a2)
{
  Concurrency::details::_ExceptionHolder **v3; // rbx

  v3 = *(Concurrency::details::_ExceptionHolder ***)(a2 + 32);
  if ( !v3[2] )
  {
    *(_OWORD *)(a2 + 72) = 0LL;
    __ExceptionPtrCreate((void *)(a2 + 72));
    __ExceptionPtrCurrentException(a2 + 72);
    Concurrency::details::_Task_impl_base::_CancelWithException(
      (Concurrency::details::_Task_impl_base *)v3,
      (const struct std::exception_ptr *)(a2 + 72));
    __ExceptionPtrDestroy(a2 + 72);
  }
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v3[2]);
}
