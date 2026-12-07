/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$6
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 */

void __fastcall __noreturn Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_6(__int64 a1, __int64 a2)
{
  Concurrency::details::_ExceptionHolder **v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_ExceptionHolder ***)(a2 + 80);
  if ( !v3[2] )
  {
    v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 32));
    Concurrency::details::_Task_impl_base::_CancelWithException((Concurrency::details::_Task_impl_base *)v3, v4);
    __ExceptionPtrDestroy(a2 + 32);
  }
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v3[2]);
}
