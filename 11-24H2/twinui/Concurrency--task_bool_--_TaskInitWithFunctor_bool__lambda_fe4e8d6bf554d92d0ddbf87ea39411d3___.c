/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EAD6C
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EA1E0 (Concurrency--task_bool_--task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     _lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_ @ 0x1801EB5E4 (_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_--_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_.c)
 */

__int64 __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___(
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
  *v4 = &off_1803E8020;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v4 + 1,
    a1);
  *v4 = &off_1803E8030;
  lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_(v4 + 3);
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0LL);
}
