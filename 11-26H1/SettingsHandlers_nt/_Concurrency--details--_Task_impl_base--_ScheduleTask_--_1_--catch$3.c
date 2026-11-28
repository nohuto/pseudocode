/*
 * XREFs of _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$3 @ 0x18027A314
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18005F434 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800618C4 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch_3(__int64 a1, __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(a2 + 64);
  if ( !*((_QWORD *)v3 + 2) )
  {
    v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 32));
    Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
    __ExceptionPtrDestroy((void *)(a2 + 32));
  }
  return 0LL;
}
