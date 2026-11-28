/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$6 @ 0x18027EC63
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18005F434 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800618C4 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800FB7F0 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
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
    __ExceptionPtrDestroy((void *)(a2 + 32));
  }
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v3[2]);
}
