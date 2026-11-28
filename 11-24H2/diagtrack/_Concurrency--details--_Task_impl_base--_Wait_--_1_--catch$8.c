/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8 @ 0x180355E24
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1802F2744 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1802F2840 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_8(__int64 a1, __int64 a2)
{
  Concurrency::details::_ExceptionHolder **v3; // rbx

  v3 = *(Concurrency::details::_ExceptionHolder ***)(a2 + 80);
  if ( !v3[2] )
  {
    *(_OWORD *)(a2 + 32) = 0LL;
    __ExceptionPtrCreate((void *)(a2 + 32));
    __ExceptionPtrCurrentException((void *)(a2 + 32));
    Concurrency::details::_Task_impl_base::_CancelWithException(
      (Concurrency::details::_Task_impl_base *)v3,
      (const struct std::exception_ptr *)(a2 + 32));
    __ExceptionPtrDestroy((void *)(a2 + 32));
  }
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v3[2]);
  JUMPOUT(0x180355E8DLL);
}
