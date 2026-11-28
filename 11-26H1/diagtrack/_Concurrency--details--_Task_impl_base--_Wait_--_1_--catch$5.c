/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$5 @ 0x180371632
 * Callers:
 *     <none>
 * Callees:
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801EF810 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180313BB0 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x180313CB0 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_5(__int64 a1, __int64 a2)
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
  JUMPOUT(0x18037167BLL);
}
