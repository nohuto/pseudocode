/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x180313CB0
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$21 @ 0x18036B984 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--catch$21.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$5 @ 0x180371632 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$5.c)
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$12 @ 0x180389DAD (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$12.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$3 @ 0x180389F57 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$3.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::current_exception(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
