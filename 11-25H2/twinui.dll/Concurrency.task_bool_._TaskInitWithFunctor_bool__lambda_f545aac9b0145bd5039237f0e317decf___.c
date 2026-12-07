/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 *     _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_
 */

void __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 *a2)
{
  __int64 i; // r8
  Concurrency::details::_Task_impl_base *v5; // rdi
  _QWORD *v6; // rbx

  for ( i = 0LL; i < 2; ++i )
  {
    *((_BYTE *)*a1 + i + 12) = 0;
  }
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((__int64)*a1 + 256, 0LL);
  v5 = *a1;
  v6 = operator new(56LL);
  *v6 = &off_1803E8080;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v6 + 1,
    a1);
  *v6 = &off_1803E8090;
  lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_(v6 + 3, a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v5, (__int64 (__fastcall ***)(_QWORD, __int64))v6, 0);
}
