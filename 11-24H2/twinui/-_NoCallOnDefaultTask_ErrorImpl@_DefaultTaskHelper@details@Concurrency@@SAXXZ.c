/*
 * XREFs of ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801F60E8
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801EB310 (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EB454 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801EBD68 (--0exception@std@@QEAA@QEBD@Z.c)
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
