/*
 * XREFs of ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801F5238
 * Callers:
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___ @ 0x1801EA6A0 (Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EA7E8 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801EB240 (--0exception@std@@QEAA@QEBD@Z.c)
 */

void __noreturn Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(void)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::exception::exception(
    (std::exception *)pExceptionObject,
    "This function cannot be called on a default constructed task");
  pExceptionObject[0] = &std::logic_error::`vftable';
  throw (Concurrency::invalid_operation *)pExceptionObject;
}
