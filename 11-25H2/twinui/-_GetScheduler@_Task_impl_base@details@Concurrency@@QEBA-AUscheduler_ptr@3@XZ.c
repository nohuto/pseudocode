/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1801F4C4C
 * Callers:
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___ @ 0x1801EA6A0 (Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EA7E8 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_GetScheduler(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a2,
    (_QWORD *)(a1 + 192));
  result = v3;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  return result;
}
