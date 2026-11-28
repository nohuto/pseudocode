/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801EA0FC
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801E9588 (Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_ @ 0x1801EA9DC (_lambda_f545aac9b0145bd5039237f0e317decf_--_lambda_f545aac9b0145bd5039237f0e317decf_.c)
 */

__int64 __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___(
        _QWORD *a1)
{
  __int64 i; // r8
  __int64 v3; // rdi
  _QWORD *v4; // rbx

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 256LL), 0);
  v3 = *a1;
  v4 = operator new(0x38uLL);
  *v4 = &off_1803E8080;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v4 + 1,
    a1);
  *v4 = &off_1803E8090;
  lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_(v4 + 3);
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0LL);
}
